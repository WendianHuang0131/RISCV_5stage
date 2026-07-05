`include "define.v"

module pcLoader (
    input  wire             clk,
    input  wire             reset,
    input  wire             enable,
    input  wire             select,

    input  wire [`MemAddr]  addrIn,
    input  wire [`MemAddr]  addrJump,

    output reg  [`MemAddr]  addrOut
);

always @(posedge clk or posedge reset) begin
    if (reset) begin
        addrOut <= 0;
    end
    else begin
        if (enable) begin
            if (select) begin
                addrOut <= addrJump;
            end
            else begin
                addrOut <= addrIn + 1;
            end
        end
    end
end

endmodule