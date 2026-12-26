module mux_2x1 (
    input a ,b,s,
    output y
);
assign  y = s ? b : a ;
    
endmodule