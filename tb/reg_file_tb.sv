`timescale 1ns/1ps

module reg_tb;
    logic [2:0] register_i;    //registers 0 - 7, need 3 bits
    logic [7:0] regval_i;
    logic   rw_i;  //  read/write, by convention 1 = write
    logic [7:0] regval_o;

    logic clk;

    reg_file uut (
        .register_i (register_i),
        .regval_i (regval_i),
        .rw_i (rw_i),
        .regval_o (regval_o),
        .clk(clk)
    );

    initial begin
        clk = 0;
        forever begin
            #5; 
            clk = ~clk;
        end
    end

    initial begin
        register_i = 3'b001;
        regval_i = 8'hf1;

        @(posedge clk);        
        rw_i = 1; 
        @(posedge clk);  
        rw_i= 0;    //need to tell system to read. same reg_i
        @(posedge clk);
        $display("Test 1 write:%h, %d", regval_o, regval_o);
        $finish;
    end

endmodule