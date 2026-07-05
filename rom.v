`include "define.v"

module rom (
    input  wire              flush,
    input  wire [`MemAddr]   addr,
    output wire [`DataSize]  inst
);

    // MemAddr = 5:0，所以 ROM depth = 64
    reg [`DataSize] mem [0:63];

    initial begin
        $readmemb("./data", mem);
    end

    assign inst = (flush) ? `NOP : mem[addr];

endmodule