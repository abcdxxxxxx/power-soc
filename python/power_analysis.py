import json
import matplotlib
matplotlib.use('Agg')
import matplotlib.pyplot as plt

# Simulation results
results = [
    {"workload": 32,  "volt": 0.8, "freq_pct": 25,  "logic_on": 0, "mem_on": 1},
    {"workload": 100, "volt": 1.0, "freq_pct": 50,  "logic_on": 1, "mem_on": 1},
    {"workload": 160, "volt": 1.2, "freq_pct": 75,  "logic_on": 1, "mem_on": 1},
    {"workload": 220, "volt": 1.2, "freq_pct": 100, "logic_on": 1, "mem_on": 1},
]

BASE_POWER = 100.0  # mW at 1.2V, 100% freq

def calc_power(r):
    v_ratio = (r["volt"] / 1.2) ** 2
    f_ratio = r["freq_pct"] / 100.0
    logic_factor = 1.0 if r["logic_on"] else 0.05  # leakage only
    return BASE_POWER * v_ratio * f_ratio * logic_factor

print("=" * 55)
print(f"{'Workload':>10} {'Voltage':>8} {'Freq%':>6} {'Power(mW)':>10} {'Savings%':>10}")
print("=" * 55)

baseline = calc_power(results[-1])
powers = []
for r in results:
    p = calc_power(r)
    savings = (1 - p/baseline) * 100
    powers.append(p)
    print(f"{r['workload']:>10} {r['volt']:>8.1f}V {r['freq_pct']:>5}% {p:>10.1f} {savings:>9.1f}%")

print("=" * 55)
print(f"\nMax power savings: {(1 - min(powers)/baseline)*100:.1f}%")
print(f"Baseline power:    {baseline:.1f} mW")
print(f"Min power:         {min(powers):.1f} mW")

# Save QoR JSON
qor = {
    "project": "Power-Aware SoC",
    "baseline_power_mW": baseline,
    "min_power_mW": min(powers),
    "max_savings_pct": round((1 - min(powers)/baseline)*100, 1),
    "clock_gating": True,
    "dvfs_levels": 4
}
with open("python/qor_report.json", "w") as f:
    json.dump(qor, f, indent=2)
print(f"\nQoR saved to python/qor_report.json ✅")

# Plot
plt.figure(figsize=(8,4))
workloads = [r["workload"] for r in results]
plt.plot(workloads, powers, 'bo-', linewidth=2, markersize=8)
plt.axhline(y=baseline, color='r', linestyle='--', label=f'Baseline={baseline:.0f}mW')
plt.fill_between(workloads, powers, baseline, alpha=0.2, color='green', label='Power Saved')
plt.xlabel('Workload')
plt.ylabel('Power (mW)')
plt.title('DVFS Power vs Workload')
plt.legend()
plt.grid(True)
plt.savefig('python/power_plot.png', dpi=100, bbox_inches='tight')
print("Plot saved to python/power_plot.png ✅")
