LCLSIZE = 20
BOOTSTRAP = f"""
    @256
    D=A
    @SP
    M=D
    @{LCLSIZE}
    D=D+A
    @ARGS
    M=D
    @LCL
    M=D

    """