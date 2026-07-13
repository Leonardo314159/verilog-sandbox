`timescale 1ns/1ps
//implement xor, or, and, add and sub
module ALU(
    input logic A,
    input logic B,
    input logic [2:0] SEL, //5 options = 8-bit MUX
    input logic carry_i,
    output logic C,
    output logic carry_o,
    logic clk
);

always_ff @(posedge clk) begin
    if (SEL == 0'b001) begin    //AND
        C = A & B;
    end
    if (SEL == 0'b010) begin    //XOR
        C = A ^ B;
    end
    if (SEL == 0'b011) begin      //OR
        C = A | B;
    end
    if (SEL == 0'b100) begin    //ADD    (full adder)
        C = carry_i^A^B;
        carry_o = (carry_i & (A^B)) | (A & B);
//        carry_o = (carry_i & A) | (carry_i & B) | (A & B);        //might be faster?
    end
    if (SEL = 0'b101) begin //SUB: A + (~B + 1)      (full adder w/ 2s comp)
        B = (B^1) + 1;  //twos comp?
        C = carry_i^A^B;
        carry_o = (carry_i & (A^B)) | (A & B);
    end
end
endmodule;