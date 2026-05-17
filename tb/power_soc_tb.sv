module power_soc_tb;
logic        clk, reset;
logic [7:0]  workload;
logic [1:0]  freq_sel, volt_sel;
logic        logic_active, mem_active;

always #5 clk = ~clk;

power_soc_top dut(
    .clk(clk), .reset(reset),
    .workload(workload),
    .freq_sel(freq_sel), .volt_sel(volt_sel),
    .logic_domain_active(logic_active),
    .mem_domain_active(mem_active)
);

// Power calculation task
task show_power(input [7:0] wl);
    real power_ratio;
    case(volt_sel)
        2'b00: power_ratio = 0.44; // 0.8V
        2'b01: power_ratio = 0.69; // 1.0V
        2'b10: power_ratio = 1.00; // 1.2V
        default: power_ratio = 1.00;
    endcase
    $display("WL=%0d | VOLT=%b | POWER=%.2fx | LOGIC=%b | MEM=%b",
        wl, volt_sel, power_ratio, logic_active, mem_active);
endtask

initial begin
    clk = 0; reset = 1; workload = 0;
    #20; reset = 0;

    // Test 4 workload levels
    $display("=== DVFS Power Test ===");

    workload = 8'd32;   // Low
    #20; show_power(workload);

    workload = 8'd100;  // Medium
    #20; show_power(workload);

    workload = 8'd160;  // High
    #20; show_power(workload);

    workload = 8'd220;  // Max
    #20; show_power(workload);

    $display("=== Test Complete ===");
    $finish;
end
endmodule
