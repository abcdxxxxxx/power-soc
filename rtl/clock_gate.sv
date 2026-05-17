module clock_gate(
    input  logic clk,
    input  logic enable,
    input  logic test_mode,
    output logic gated_clk
);
    logic enable_latch;
    always_latch begin
        if (!clk)
            enable_latch = enable | test_mode;
    end
    assign gated_clk = clk & enable_latch;
endmodule
