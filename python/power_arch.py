"""
Power-Aware SoC Architecture Definition
3 Power Domains:
  - LOGIC_DOMAIN:  1.2V (CPU core, ALU)
  - MEMORY_DOMAIN: 0.8V (SRAM, Register File)
  - AON_DOMAIN:    1.0V (Always-On: clock, reset, control)
"""

domains = {
    "AON_DOMAIN": {
        "voltage": 1.0,
        "blocks": ["clk_gate", "reset_ctrl", "dvfs_ctrl"],
        "always_on": True
    },
    "LOGIC_DOMAIN": {
        "voltage": 1.2,
        "blocks": ["alu", "decoder", "control_unit"],
        "can_power_down": True
    },
    "MEMORY_DOMAIN": {
        "voltage": 0.8,
        "blocks": ["register_file", "data_memory"],
        "can_power_down": True
    }
}

# Level shifters needed at domain crossings
crossings = [
    ("AON_DOMAIN",    "LOGIC_DOMAIN",  "LS_1V0_to_1V2"),
    ("AON_DOMAIN",    "MEMORY_DOMAIN", "LS_1V0_to_0V8"),
    ("LOGIC_DOMAIN",  "MEMORY_DOMAIN", "LS_1V2_to_0V8"),
]

print("=== Power Domain Architecture ===")
for name, info in domains.items():
    print(f"\n{name} ({info['voltage']}V):")
    print(f"  Blocks: {', '.join(info['blocks'])}")
    print(f"  Always-On: {info.get('always_on', False)}")

print("\n=== Domain Crossings (Level Shifters) ===")
for src, dst, ls in crossings:
    print(f"  {src} → {dst}: {ls}")

print("\n=== Power Savings Estimate ===")
# P = C * V^2 * f
# Relative power at different voltages
base_v = 1.2
for name, info in domains.items():
    v = info['voltage']
    power_ratio = (v / base_v) ** 2
    print(f"  {name}: {v}V → {power_ratio:.2f}x power vs 1.2V baseline")
