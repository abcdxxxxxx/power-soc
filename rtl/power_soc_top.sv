module power_soc_top(
    input  logic        clk,
    input  logic        reset,
    input  logic [7:0]  workload,
    output logic [1:0]  freq_sel,
    output logic [1:0]  volt_sel,
    output logic        logic_domain_active,
    output logic        mem_domain_active
);
    logic logic_en, mem_en;
    logic gated_clk_logic, gated_clk_mem;

    dvfs_ctrl dvfs_inst(
        .clk(clk), .reset(reset),
        .workload(workload),
        .freq_sel(freq_sel), .volt_sel(volt_sel),
        .logic_en(logic_en), .mem_en(mem_en)
    );

    clock_gate cg_logic(
        .clk(clk), .enable(logic_en),
        .test_mode(1'b0), .gated_clk(gated_clk_logic)
    );

    clock_gate cg_mem(
        .clk(clk), .enable(mem_en),
        .test_mode(1'b0), .gated_clk(gated_clk_mem)
    );

    assign logic_domain_active = logic_en;
    assign mem_domain_active   = mem_en;

    always_ff @(posedge clk) begin
        if (!reset)
            $display("WL=%0d | FREQ=%b | VOLT=%b | LOGIC=%b | MEM=%b",
                workload, freq_sel, volt_sel, logic_en, mem_en);
    end
endmodule
