`timescale 1ns/1ps
module reg_file(
    input logic [2:0] register_i,    //registers 0 - 7, need 3 bits
    input logic [7:0] regval_i,
    input logic rw_i ,  //  read/write, by convention 1 = write
    output logic [7:0] regval_o,
    logic clk
);

    logic [7:0] registers [0:7];    //set registers

always_ff @(posedge clk) begin
    if (rw_i == 1) begin        //write
        registers[register_i] = regval_i;
        
    end
    else begin
        regval_o = registers[register_i];
    end
end
endmodule