module dvfs_ctrl(
    input  logic        clk,
    input  logic        reset,
    input  logic [7:0]  workload,
    output logic [1:0]  freq_sel,
    output logic [1:0]  volt_sel,
    output logic        logic_en,
    output logic        mem_en
);
    always_ff @(posedge clk) begin
        if (reset) begin
            freq_sel <= 2'b01;
            volt_sel <= 2'b01;
            logic_en <= 1'b1;
            mem_en   <= 1'b1;
        end else begin
            if (workload < 8'd64) begin
                freq_sel <= 2'b00;
                volt_sel <= 2'b00;
                logic_en <= 1'b0;
                mem_en   <= 1'b1;
            end else if (workload < 8'd128) begin
                freq_sel <= 2'b01;
                volt_sel <= 2'b01;
                logic_en <= 1'b1;
                mem_en   <= 1'b1;
            end else if (workload < 8'd192) begin
                freq_sel <= 2'b10;
                volt_sel <= 2'b10;
                logic_en <= 1'b1;
                mem_en   <= 1'b1;
            end else begin
                freq_sel <= 2'b11;
                volt_sel <= 2'b10;
                logic_en <= 1'b1;
                mem_en   <= 1'b1;
            end
        end
    end
endmodule
