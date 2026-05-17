module isolation_cell(
    input  logic [31:0] data_in,
    input  logic        iso_en,
    output logic [31:0] data_out
);
    assign data_out = iso_en ? 32'h0 : data_in;
endmodule
