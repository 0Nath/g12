// Bootstrap

            typedef union{
                int i;
                void* ptr;
                } Data
            Data* RAM = malloc(sizeof(Data)*1000000);
            void* LABEL = malloc(sizeof(void*)*10000);
            int size_lbl = 0;
            int* SP = &(RAM[0].i);
            int* LCL = &(RAM[1].i);
            int* ARG = &(RAM[2].i);
            int* THIS = &(RAM[3].i);
            int* THAT = &(RAM[4].i);
            *SP = 256;
            *LCL = 256;
            *ARG = 256;
            *THIS = 256;
            *THAT = 256;
            
	//CALL Sys.init
        *ARG = *SP - 0;
        
        RAM[*SP].ptr=&&(returnaddrSys.Sys.init0);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Sys.init));
        returnaddrSys.Sys.init0:
        

//code de code/PongGame.vm
	//DEF FUNCTION PongGame.new:
        PongGame.new :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 7
        RAM[*SP].i=7;
        SP+=1;
        	//CALL Memory.alloc
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Memory.alloc0);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Memory.alloc));
        returnaddrPongGame.Memory.alloc0:
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//CALL Screen.clearScreen
        *ARG = *SP - 0;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Screen.clearScreen1);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Screen.clearScreen));
        returnaddrPongGame.Screen.clearScreen1:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 50
        RAM[*SP].i=50;
        SP+=1;
        	//pop this 6
        *SP-=1;
        RAM[THIS + 6].i =RAM[*SP].i;
        	//push constant 230
        RAM[*SP].i=230;
        SP+=1;
        	//push constant 229
        RAM[*SP].i=229;
        SP+=1;
        	//push this 6
        RAM[*SP].i=RAM[(*THIS) + 6].i;
        *SP=1;
        	//push constant 7
        RAM[*SP].i=7;
        SP+=1;
        	//CALL Bat.new
        *ARG = *SP - 4;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Bat.new2);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Bat.new));
        returnaddrPongGame.Bat.new2:
        	//pop this 0
        *SP-=1;
        RAM[THIS + 0].i =RAM[*SP].i;
        	//push constant 253
        RAM[*SP].i=253;
        SP+=1;
        	//push constant 222
        RAM[*SP].i=222;
        SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//push constant 511
        RAM[*SP].i=511;
        SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//push constant 229
        RAM[*SP].i=229;
        SP+=1;
        	//CALL Ball.new
        *ARG = *SP - 6;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Ball.new3);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Ball.new));
        returnaddrPongGame.Ball.new3:
        	//pop this 1
        *SP-=1;
        RAM[THIS + 1].i =RAM[*SP].i;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push constant 400
        RAM[*SP].i=400;
        SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//CALL Ball.setDestination
        *ARG = *SP - 3;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Ball.setDestination4);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Ball.setDestination));
        returnaddrPongGame.Ball.setDestination4:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//push constant 238
        RAM[*SP].i=238;
        SP+=1;
        	//push constant 511
        RAM[*SP].i=511;
        SP+=1;
        	//push constant 240
        RAM[*SP].i=240;
        SP+=1;
        	//CALL Screen.drawRectangle
        *ARG = *SP - 4;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Screen.drawRectangle5);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Screen.drawRectangle));
        returnaddrPongGame.Screen.drawRectangle5:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 22
        RAM[*SP].i=22;
        SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//CALL Output.moveCursor
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Output.moveCursor6);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Output.moveCursor));
        returnaddrPongGame.Output.moveCursor6:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 10
        RAM[*SP].i=10;
        SP+=1;
        	//CALL String.new
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.new7);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.new));
        returnaddrPongGame.String.new7:
        	//push constant 34
        RAM[*SP].i=34;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar8);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar8:
        	//push constant 83
        RAM[*SP].i=83;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar9);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar9:
        	//push constant 99
        RAM[*SP].i=99;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar10);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar10:
        	//push constant 111
        RAM[*SP].i=111;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar11);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar11:
        	//push constant 114
        RAM[*SP].i=114;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar12);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar12:
        	//push constant 101
        RAM[*SP].i=101;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar13);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar13:
        	//push constant 58
        RAM[*SP].i=58;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar14);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar14:
        	//push constant 32
        RAM[*SP].i=32;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar15);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar15:
        	//push constant 48
        RAM[*SP].i=48;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar16);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar16:
        	//push constant 34
        RAM[*SP].i=34;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar17);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar17:
        	//CALL Output.printString
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Output.printString18);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Output.printString));
        returnaddrPongGame.Output.printString18:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//pop this 3
        *SP-=1;
        RAM[THIS + 3].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//pop this 4
        *SP-=1;
        RAM[THIS + 4].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//pop this 2
        *SP-=1;
        RAM[THIS + 2].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//pop this 5
        *SP-=1;
        RAM[THIS + 5].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//RETURN {'line': 71, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION PongGame.dispose:
        PongGame.dispose :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//CALL Bat.dispose
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Bat.dispose19);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Bat.dispose));
        returnaddrPongGame.Bat.dispose19:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//CALL Ball.dispose
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Ball.dispose20);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Ball.dispose));
        returnaddrPongGame.Ball.dispose20:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//CALL Memory.deAlloc
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Memory.deAlloc21);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Memory.deAlloc));
        returnaddrPongGame.Memory.deAlloc21:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 85, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION PongGame.newInstance:
        PongGame.newInstance :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//CALL PongGame.new
        *ARG = *SP - 0;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.PongGame.new22);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(PongGame.new));
        returnaddrPongGame.PongGame.new22:
        	//pop static 0
        @SP
        AM=M-1
        D=M
        @PongGame.0
        M=D
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 90, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION PongGame.getInstance:
        PongGame.getInstance :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push static 0
        @PongGame.0
        D=M
        @SP
        AM=M+1
        A=A-1
        M=D
        	//RETURN {'line': 93, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION PongGame.run:
        PongGame.run :
        for (int i=0; i<1;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	PongGameLabel1 :
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto PongGameLabel2
        *SP-=1;
        if (RAM[*SP].i==-1){goto *PongGameLabel2;}
        	PongGameLabel3 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP=1;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i && RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto PongGameLabel4
        *SP-=1;
        if (RAM[*SP].i==-1){goto *PongGameLabel4;}
        	//CALL Keyboard.keyPressed
        *ARG = *SP - 0;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Keyboard.keyPressed23);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Keyboard.keyPressed));
        returnaddrPongGame.Keyboard.keyPressed23:
        	//pop local 0
        *SP-=1;
        RAM[LCL + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//CALL Bat.move
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Bat.move24);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Bat.move));
        returnaddrPongGame.Bat.move24:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//CALL PongGame.moveBall
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.PongGame.moveBall25);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(PongGame.moveBall));
        returnaddrPongGame.PongGame.moveBall25:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 50
        RAM[*SP].i=50;
        SP+=1;
        	//CALL Sys.wait
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Sys.wait26);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Sys.wait));
        returnaddrPongGame.Sys.wait26:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	 goto PongGameLabel3;
        	PongGameLabel4 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP=1;
        	//push constant 130
        RAM[*SP].i=130;
        SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto PongGameLabel5
        *SP-=1;
        if (RAM[*SP].i==-1){goto *PongGameLabel5;}
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push constant 1
        RAM[*SP].i=1;
        SP+=1;
        	//CALL Bat.setDirection
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Bat.setDirection27);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Bat.setDirection));
        returnaddrPongGame.Bat.setDirection27:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	 goto PongGameLabel6;
        	PongGameLabel5 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP=1;
        	//push constant 132
        RAM[*SP].i=132;
        SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto PongGameLabel7
        *SP-=1;
        if (RAM[*SP].i==-1){goto *PongGameLabel7;}
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push constant 2
        RAM[*SP].i=2;
        SP+=1;
        	//CALL Bat.setDirection
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Bat.setDirection28);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Bat.setDirection));
        returnaddrPongGame.Bat.setDirection28:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	 goto PongGameLabel8;
        	PongGameLabel7 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP=1;
        	//push constant 140
        RAM[*SP].i=140;
        SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto PongGameLabel9
        *SP-=1;
        if (RAM[*SP].i==-1){goto *PongGameLabel9;}
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//pop this 3
        *SP-=1;
        RAM[THIS + 3].i =RAM[*SP].i;
        	 goto PongGameLabel10;
        	PongGameLabel9 :
        	PongGameLabel10 :
        	PongGameLabel8 :
        	PongGameLabel6 :
        	PongGameLabel11 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP=1;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i && RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto PongGameLabel12
        *SP-=1;
        if (RAM[*SP].i==-1){goto *PongGameLabel12;}
        	//CALL Keyboard.keyPressed
        *ARG = *SP - 0;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Keyboard.keyPressed29);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Keyboard.keyPressed));
        returnaddrPongGame.Keyboard.keyPressed29:
        	//pop local 0
        *SP-=1;
        RAM[LCL + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//CALL Bat.move
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Bat.move30);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Bat.move));
        returnaddrPongGame.Bat.move30:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//CALL PongGame.moveBall
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.PongGame.moveBall31);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(PongGame.moveBall));
        returnaddrPongGame.PongGame.moveBall31:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 50
        RAM[*SP].i=50;
        SP+=1;
        	//CALL Sys.wait
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Sys.wait32);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Sys.wait));
        returnaddrPongGame.Sys.wait32:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	 goto PongGameLabel11;
        	PongGameLabel12 :
        	 goto PongGameLabel1;
        	PongGameLabel2 :
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto PongGameLabel13
        *SP-=1;
        if (RAM[*SP].i==-1){goto *PongGameLabel13;}
        	//push constant 10
        RAM[*SP].i=10;
        SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        SP+=1;
        	//CALL Output.moveCursor
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Output.moveCursor33);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Output.moveCursor));
        returnaddrPongGame.Output.moveCursor33:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 11
        RAM[*SP].i=11;
        SP+=1;
        	//CALL String.new
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.new34);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.new));
        returnaddrPongGame.String.new34:
        	//push constant 34
        RAM[*SP].i=34;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar35);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar35:
        	//push constant 71
        RAM[*SP].i=71;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar36);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar36:
        	//push constant 97
        RAM[*SP].i=97;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar37);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar37:
        	//push constant 109
        RAM[*SP].i=109;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar38);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar38:
        	//push constant 101
        RAM[*SP].i=101;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar39);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar39:
        	//push constant 32
        RAM[*SP].i=32;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar40);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar40:
        	//push constant 79
        RAM[*SP].i=79;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar41);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar41:
        	//push constant 118
        RAM[*SP].i=118;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar42);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar42:
        	//push constant 101
        RAM[*SP].i=101;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar43);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar43:
        	//push constant 114
        RAM[*SP].i=114;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar44);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar44:
        	//push constant 34
        RAM[*SP].i=34;
        SP+=1;
        	//CALL String.appendChar
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.String.appendChar45);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(String.appendChar));
        returnaddrPongGame.String.appendChar45:
        	//CALL Output.printString
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Output.printString46);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Output.printString));
        returnaddrPongGame.Output.printString46:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	 goto PongGameLabel14;
        	PongGameLabel13 :
        	PongGameLabel14 :
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 221, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION PongGame.moveBall:
        PongGame.moveBall :
        for (int i=0; i<5;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//CALL Ball.move
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Ball.move47);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Ball.move));
        returnaddrPongGame.Ball.move47:
        	//pop this 2
        *SP-=1;
        RAM[THIS + 2].i =RAM[*SP].i;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP=1;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP=1;
        	//push this 5
        RAM[*SP].i=RAM[(*THIS) + 5].i;
        *SP=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i && RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto PongGameLabel15
        *SP-=1;
        if (RAM[*SP].i==-1){goto *PongGameLabel15;}
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP=1;
        	//pop this 5
        *SP-=1;
        RAM[THIS + 5].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[LCL + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//CALL Bat.getLeft
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Bat.getLeft48);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Bat.getLeft));
        returnaddrPongGame.Bat.getLeft48:
        	//pop local 1
        *SP-=1;
        RAM[LCL + 1].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//CALL Bat.getRight
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Bat.getRight49);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Bat.getRight));
        returnaddrPongGame.Bat.getRight49:
        	//pop local 2
        *SP-=1;
        RAM[LCL + 2].i =RAM[*SP].i;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//CALL Ball.getLeft
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Ball.getLeft50);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Ball.getLeft));
        returnaddrPongGame.Ball.getLeft50:
        	//pop local 3
        *SP-=1;
        RAM[LCL + 3].i =RAM[*SP].i;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//CALL Ball.getRight
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Ball.getRight51);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Ball.getRight));
        returnaddrPongGame.Ball.getRight51:
        	//pop local 4
        *SP-=1;
        RAM[LCL + 4].i =RAM[*SP].i;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP=1;
        	//push constant 4
        RAM[*SP].i=4;
        SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto PongGameLabel17
        *SP-=1;
        if (RAM[*SP].i==-1){goto *PongGameLabel17;}
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP=1;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//or
        RAM[*SP-2].i=RAM[*SP-2].i || RAM[*SP-1].i;
        *SP-=1;
        	//pop this 3
        *SP-=1;
        RAM[THIS + 3].i =RAM[*SP].i;
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto PongGameLabel19
        *SP-=1;
        if (RAM[*SP].i==-1){goto *PongGameLabel19;}
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP=1;
        	//push constant 10
        RAM[*SP].i=10;
        SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto PongGameLabel21
        *SP-=1;
        if (RAM[*SP].i==-1){goto *PongGameLabel21;}
        	//push constant 1
        RAM[*SP].i=1;
        SP+=1;
        	//neg
        RAM[*SP-1].i = - RAM[*SP -1].i;
        	//pop local 0
        *SP-=1;
        RAM[LCL + 0].i =RAM[*SP].i;
        	 goto PongGameLabel22;
        	PongGameLabel21 :
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP=1;
        	//push constant 10
        RAM[*SP].i=10;
        SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto PongGameLabel23
        *SP-=1;
        if (RAM[*SP].i==-1){goto *PongGameLabel23;}
        	//push constant 1
        RAM[*SP].i=1;
        SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[LCL + 0].i =RAM[*SP].i;
        	 goto PongGameLabel24;
        	PongGameLabel23 :
        	PongGameLabel24 :
        	PongGameLabel22 :
        	//push this 6
        RAM[*SP].i=RAM[(*THIS) + 6].i;
        *SP=1;
        	//push constant 2
        RAM[*SP].i=2;
        SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 6
        *SP-=1;
        RAM[THIS + 6].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push this 6
        RAM[*SP].i=RAM[(*THIS) + 6].i;
        *SP=1;
        	//CALL Bat.setWidth
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Bat.setWidth52);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Bat.setWidth));
        returnaddrPongGame.Bat.setWidth52:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push this 4
        RAM[*SP].i=RAM[(*THIS) + 4].i;
        *SP=1;
        	//push constant 1
        RAM[*SP].i=1;
        SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 4
        *SP-=1;
        RAM[THIS + 4].i =RAM[*SP].i;
        	//push constant 22
        RAM[*SP].i=22;
        SP+=1;
        	//push constant 7
        RAM[*SP].i=7;
        SP+=1;
        	//CALL Output.moveCursor
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Output.moveCursor53);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Output.moveCursor));
        returnaddrPongGame.Output.moveCursor53:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push this 4
        RAM[*SP].i=RAM[(*THIS) + 4].i;
        *SP=1;
        	//CALL Output.printInt
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Output.printInt54);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Output.printInt));
        returnaddrPongGame.Output.printInt54:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	 goto PongGameLabel20;
        	PongGameLabel19 :
        	PongGameLabel20 :
        	 goto PongGameLabel18;
        	PongGameLabel17 :
        	PongGameLabel18 :
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP=1;
        	//CALL Ball.bounce
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrPongGame.Ball.bounce55);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Ball.bounce));
        returnaddrPongGame.Ball.bounce55:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	 goto PongGameLabel16;
        	PongGameLabel15 :
        	PongGameLabel16 :
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 329, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        
//code de code/Main.vm
	//DEF FUNCTION Main.main:
        Main.main :
        for (int i=0; i<1;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//CALL PongGame.newInstance
        *ARG = *SP - 0;
        
        RAM[*SP].ptr=&&(returnaddrMain.PongGame.newInstance0);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(PongGame.newInstance));
        returnaddrMain.PongGame.newInstance0:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//CALL PongGame.getInstance
        *ARG = *SP - 0;
        
        RAM[*SP].ptr=&&(returnaddrMain.PongGame.getInstance1);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(PongGame.getInstance));
        returnaddrMain.PongGame.getInstance1:
        	//pop local 0
        *SP-=1;
        RAM[LCL + 0].i =RAM[*SP].i;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP=1;
        	//CALL PongGame.run
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrMain.PongGame.run2);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(PongGame.run));
        returnaddrMain.PongGame.run2:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP=1;
        	//CALL PongGame.dispose
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrMain.PongGame.dispose3);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(PongGame.dispose));
        returnaddrMain.PongGame.dispose3:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 13, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        
//code de code/Bat.vm
	//DEF FUNCTION Bat.new:
        Bat.new :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 5
        RAM[*SP].i=5;
        SP+=1;
        	//CALL Memory.alloc
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBat.Memory.alloc0);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Memory.alloc));
        returnaddrBat.Memory.alloc0:
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop this 0
        *SP-=1;
        RAM[THIS + 0].i =RAM[*SP].i;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP=1;
        	//pop this 1
        *SP-=1;
        RAM[THIS + 1].i =RAM[*SP].i;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP=1;
        	//pop this 2
        *SP-=1;
        RAM[THIS + 2].i =RAM[*SP].i;
        	//push argument 3
        RAM[*SP].i=RAM[(*ARG) + 3].i;
        *SP=1;
        	//pop this 3
        *SP-=1;
        RAM[THIS + 3].i =RAM[*SP].i;
        	//push constant 2
        RAM[*SP].i=2;
        SP+=1;
        	//pop this 4
        *SP-=1;
        RAM[THIS + 4].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//CALL Bat.show
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBat.Bat.show1);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Bat.show));
        returnaddrBat.Bat.show1:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//RETURN {'line': 19, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Bat.dispose:
        Bat.dispose :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//CALL Memory.deAlloc
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBat.Memory.deAlloc2);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Memory.deAlloc));
        returnaddrBat.Memory.deAlloc2:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 27, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Bat.show:
        Bat.show :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//CALL Screen.setColor
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBat.Screen.setColor3);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Screen.setColor));
        returnaddrBat.Screen.setColor3:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//CALL Bat.draw
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBat.Bat.draw4);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Bat.draw));
        returnaddrBat.Bat.draw4:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 39, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Bat.hide:
        Bat.hide :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//CALL Screen.setColor
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBat.Screen.setColor5);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Screen.setColor));
        returnaddrBat.Screen.setColor5:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//CALL Bat.draw
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBat.Bat.draw6);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Bat.draw));
        returnaddrBat.Bat.draw6:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 50, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Bat.draw:
        Bat.draw :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//CALL Screen.drawRectangle
        *ARG = *SP - 4;
        
        RAM[*SP].ptr=&&(returnaddrBat.Screen.drawRectangle7);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Screen.drawRectangle));
        returnaddrBat.Screen.drawRectangle7:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 65, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Bat.setDirection:
        Bat.setDirection :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP=1;
        	//pop this 4
        *SP-=1;
        RAM[THIS + 4].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 72, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Bat.getLeft:
        Bat.getLeft :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//RETURN {'line': 77, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Bat.getRight:
        Bat.getRight :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//RETURN {'line': 84, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Bat.setWidth:
        Bat.setWidth :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//CALL Bat.hide
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBat.Bat.hide8);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Bat.hide));
        returnaddrBat.Bat.hide8:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP=1;
        	//pop this 2
        *SP-=1;
        RAM[THIS + 2].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//CALL Bat.show
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBat.Bat.show9);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Bat.show));
        returnaddrBat.Bat.show9:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 97, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Bat.move:
        Bat.move :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push this 4
        RAM[*SP].i=RAM[(*THIS) + 4].i;
        *SP=1;
        	//push constant 1
        RAM[*SP].i=1;
        SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BatLabel1
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BatLabel1;}
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push constant 4
        RAM[*SP].i=4;
        SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 0
        *SP-=1;
        RAM[THIS + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BatLabel3
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BatLabel3;}
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//pop this 0
        *SP-=1;
        RAM[THIS + 0].i =RAM[*SP].i;
        	 goto BatLabel4;
        	BatLabel3 :
        	BatLabel4 :
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//CALL Screen.setColor
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBat.Screen.setColor10);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Screen.setColor));
        returnaddrBat.Screen.setColor10:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 1
        RAM[*SP].i=1;
        SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 4
        RAM[*SP].i=4;
        SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//CALL Screen.drawRectangle
        *ARG = *SP - 4;
        
        RAM[*SP].ptr=&&(returnaddrBat.Screen.drawRectangle11);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Screen.drawRectangle));
        returnaddrBat.Screen.drawRectangle11:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//CALL Screen.setColor
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBat.Screen.setColor12);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Screen.setColor));
        returnaddrBat.Screen.setColor12:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push constant 3
        RAM[*SP].i=3;
        SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//CALL Screen.drawRectangle
        *ARG = *SP - 4;
        
        RAM[*SP].ptr=&&(returnaddrBat.Screen.drawRectangle13);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Screen.drawRectangle));
        returnaddrBat.Screen.drawRectangle13:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	 goto BatLabel2;
        	BatLabel1 :
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push constant 4
        RAM[*SP].i=4;
        SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 0
        *SP-=1;
        RAM[THIS + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 511
        RAM[*SP].i=511;
        SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BatLabel5
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BatLabel5;}
        	//push constant 511
        RAM[*SP].i=511;
        SP+=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 0
        *SP-=1;
        RAM[THIS + 0].i =RAM[*SP].i;
        	 goto BatLabel6;
        	BatLabel5 :
        	BatLabel6 :
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//CALL Screen.setColor
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBat.Screen.setColor14);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Screen.setColor));
        returnaddrBat.Screen.setColor14:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push constant 4
        RAM[*SP].i=4;
        SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push constant 1
        RAM[*SP].i=1;
        SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//CALL Screen.drawRectangle
        *ARG = *SP - 4;
        
        RAM[*SP].ptr=&&(returnaddrBat.Screen.drawRectangle15);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Screen.drawRectangle));
        returnaddrBat.Screen.drawRectangle15:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//CALL Screen.setColor
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBat.Screen.setColor16);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Screen.setColor));
        returnaddrBat.Screen.setColor16:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 3
        RAM[*SP].i=3;
        SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//CALL Screen.drawRectangle
        *ARG = *SP - 4;
        
        RAM[*SP].ptr=&&(returnaddrBat.Screen.drawRectangle17);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Screen.drawRectangle));
        returnaddrBat.Screen.drawRectangle17:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	BatLabel2 :
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 208, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        
//code de code/Ball.vm
	//DEF FUNCTION Ball.new:
        Ball.new :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 15
        RAM[*SP].i=15;
        SP+=1;
        	//CALL Memory.alloc
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBall.Memory.alloc0);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Memory.alloc));
        returnaddrBall.Memory.alloc0:
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop this 0
        *SP-=1;
        RAM[THIS + 0].i =RAM[*SP].i;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP=1;
        	//pop this 1
        *SP-=1;
        RAM[THIS + 1].i =RAM[*SP].i;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP=1;
        	//pop this 10
        *SP-=1;
        RAM[THIS + 10].i =RAM[*SP].i;
        	//push argument 3
        RAM[*SP].i=RAM[(*ARG) + 3].i;
        *SP=1;
        	//push constant 6
        RAM[*SP].i=6;
        SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 11
        *SP-=1;
        RAM[THIS + 11].i =RAM[*SP].i;
        	//push argument 4
        RAM[*SP].i=RAM[(*ARG) + 4].i;
        *SP=1;
        	//pop this 12
        *SP-=1;
        RAM[THIS + 12].i =RAM[*SP].i;
        	//push argument 5
        RAM[*SP].i=RAM[(*ARG) + 5].i;
        *SP=1;
        	//push constant 6
        RAM[*SP].i=6;
        SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 13
        *SP-=1;
        RAM[THIS + 13].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//pop this 14
        *SP-=1;
        RAM[THIS + 14].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//CALL Ball.show
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBall.Ball.show1);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Ball.show));
        returnaddrBall.Ball.show1:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//RETURN {'line': 27, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Ball.dispose:
        Ball.dispose :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//CALL Memory.deAlloc
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBall.Memory.deAlloc2);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Memory.deAlloc));
        returnaddrBall.Memory.deAlloc2:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 35, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Ball.show:
        Ball.show :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//CALL Screen.setColor
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBall.Screen.setColor3);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Screen.setColor));
        returnaddrBall.Screen.setColor3:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//CALL Ball.draw
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBall.Ball.draw4);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Ball.draw));
        returnaddrBall.Ball.draw4:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 47, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Ball.hide:
        Ball.hide :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//CALL Screen.setColor
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBall.Screen.setColor5);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Screen.setColor));
        returnaddrBall.Screen.setColor5:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//CALL Ball.draw
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBall.Ball.draw6);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Ball.draw));
        returnaddrBall.Ball.draw6:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 58, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Ball.draw:
        Ball.draw :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push constant 5
        RAM[*SP].i=5;
        SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push constant 5
        RAM[*SP].i=5;
        SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//CALL Screen.drawRectangle
        *ARG = *SP - 4;
        
        RAM[*SP].ptr=&&(returnaddrBall.Screen.drawRectangle7);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Screen.drawRectangle));
        returnaddrBall.Screen.drawRectangle7:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 73, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Ball.getLeft:
        Ball.getLeft :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//RETURN {'line': 78, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Ball.getRight:
        Ball.getRight :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push constant 5
        RAM[*SP].i=5;
        SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//RETURN {'line': 85, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Ball.setDestination:
        Ball.setDestination :
        for (int i=0; i<3;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP=1;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 2
        *SP-=1;
        RAM[THIS + 2].i =RAM[*SP].i;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 3
        *SP-=1;
        RAM[THIS + 3].i =RAM[*SP].i;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP=1;
        	//CALL Math.abs
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.abs8);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.abs));
        returnaddrBall.Math.abs8:
        	//pop local 0
        *SP-=1;
        RAM[LCL + 0].i =RAM[*SP].i;
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP=1;
        	//CALL Math.abs
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.abs9);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.abs));
        returnaddrBall.Math.abs9:
        	//pop local 1
        *SP-=1;
        RAM[LCL + 1].i =RAM[*SP].i;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//pop this 7
        *SP-=1;
        RAM[THIS + 7].i =RAM[*SP].i;
        	//push this 7
        RAM[*SP].i=RAM[(*THIS) + 7].i;
        *SP=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel1
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel1;}
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP=1;
        	//pop local 2
        *SP-=1;
        RAM[LCL + 2].i =RAM[*SP].i;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP=1;
        	//pop local 0
        *SP-=1;
        RAM[LCL + 0].i =RAM[*SP].i;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP=1;
        	//pop local 1
        *SP-=1;
        RAM[LCL + 1].i =RAM[*SP].i;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//pop this 8
        *SP-=1;
        RAM[THIS + 8].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//pop this 9
        *SP-=1;
        RAM[THIS + 9].i =RAM[*SP].i;
        	 goto BallLabel2;
        	BallLabel1 :
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//pop this 8
        *SP-=1;
        RAM[THIS + 8].i =RAM[*SP].i;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//pop this 9
        *SP-=1;
        RAM[THIS + 9].i =RAM[*SP].i;
        	BallLabel2 :
        	//push constant 2
        RAM[*SP].i=2;
        SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP=1;
        	//CALL Math.multiply
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.multiply10);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.multiply));
        returnaddrBall.Math.multiply10:
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 4
        *SP-=1;
        RAM[THIS + 4].i =RAM[*SP].i;
        	//push constant 2
        RAM[*SP].i=2;
        SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP=1;
        	//CALL Math.multiply
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.multiply11);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.multiply));
        returnaddrBall.Math.multiply11:
        	//pop this 5
        *SP-=1;
        RAM[THIS + 5].i =RAM[*SP].i;
        	//push constant 2
        RAM[*SP].i=2;
        SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//CALL Math.multiply
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.multiply12);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.multiply));
        returnaddrBall.Math.multiply12:
        	//pop this 6
        *SP-=1;
        RAM[THIS + 6].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 152, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Ball.move:
        Ball.move :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//CALL Ball.hide
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBall.Ball.hide13);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Ball.hide));
        returnaddrBall.Ball.hide13:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push this 4
        RAM[*SP].i=RAM[(*THIS) + 4].i;
        *SP=1;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel3
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel3;}
        	//push this 4
        RAM[*SP].i=RAM[(*THIS) + 4].i;
        *SP=1;
        	//push this 5
        RAM[*SP].i=RAM[(*THIS) + 5].i;
        *SP=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 4
        *SP-=1;
        RAM[THIS + 4].i =RAM[*SP].i;
        	 goto BallLabel4;
        	BallLabel3 :
        	//push this 4
        RAM[*SP].i=RAM[(*THIS) + 4].i;
        *SP=1;
        	//push this 6
        RAM[*SP].i=RAM[(*THIS) + 6].i;
        *SP=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 4
        *SP-=1;
        RAM[THIS + 4].i =RAM[*SP].i;
        	//push this 9
        RAM[*SP].i=RAM[(*THIS) + 9].i;
        *SP=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel5
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel5;}
        	//push this 7
        RAM[*SP].i=RAM[(*THIS) + 7].i;
        *SP=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel7
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel7;}
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push constant 4
        RAM[*SP].i=4;
        SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 0
        *SP-=1;
        RAM[THIS + 0].i =RAM[*SP].i;
        	 goto BallLabel8;
        	BallLabel7 :
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push constant 4
        RAM[*SP].i=4;
        SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 1
        *SP-=1;
        RAM[THIS + 1].i =RAM[*SP].i;
        	BallLabel8 :
        	 goto BallLabel6;
        	BallLabel5 :
        	//push this 7
        RAM[*SP].i=RAM[(*THIS) + 7].i;
        *SP=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel9
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel9;}
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push constant 4
        RAM[*SP].i=4;
        SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 0
        *SP-=1;
        RAM[THIS + 0].i =RAM[*SP].i;
        	 goto BallLabel10;
        	BallLabel9 :
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push constant 4
        RAM[*SP].i=4;
        SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 1
        *SP-=1;
        RAM[THIS + 1].i =RAM[*SP].i;
        	BallLabel10 :
        	BallLabel6 :
        	BallLabel4 :
        	//push this 8
        RAM[*SP].i=RAM[(*THIS) + 8].i;
        *SP=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel11
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel11;}
        	//push this 7
        RAM[*SP].i=RAM[(*THIS) + 7].i;
        *SP=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel13
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel13;}
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push constant 4
        RAM[*SP].i=4;
        SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 1
        *SP-=1;
        RAM[THIS + 1].i =RAM[*SP].i;
        	 goto BallLabel14;
        	BallLabel13 :
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push constant 4
        RAM[*SP].i=4;
        SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 0
        *SP-=1;
        RAM[THIS + 0].i =RAM[*SP].i;
        	BallLabel14 :
        	 goto BallLabel12;
        	BallLabel11 :
        	//push this 7
        RAM[*SP].i=RAM[(*THIS) + 7].i;
        *SP=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel15
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel15;}
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push constant 4
        RAM[*SP].i=4;
        SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 1
        *SP-=1;
        RAM[THIS + 1].i =RAM[*SP].i;
        	 goto BallLabel16;
        	BallLabel15 :
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push constant 4
        RAM[*SP].i=4;
        SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 0
        *SP-=1;
        RAM[THIS + 0].i =RAM[*SP].i;
        	BallLabel16 :
        	BallLabel12 :
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push this 10
        RAM[*SP].i=RAM[(*THIS) + 10].i;
        *SP=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel17
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel17;}
        	//push constant 1
        RAM[*SP].i=1;
        SP+=1;
        	//pop this 14
        *SP-=1;
        RAM[THIS + 14].i =RAM[*SP].i;
        	//push this 10
        RAM[*SP].i=RAM[(*THIS) + 10].i;
        *SP=1;
        	//pop this 0
        *SP-=1;
        RAM[THIS + 0].i =RAM[*SP].i;
        	 goto BallLabel18;
        	BallLabel17 :
        	BallLabel18 :
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push this 11
        RAM[*SP].i=RAM[(*THIS) + 11].i;
        *SP=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel19
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel19;}
        	//push constant 2
        RAM[*SP].i=2;
        SP+=1;
        	//pop this 14
        *SP-=1;
        RAM[THIS + 14].i =RAM[*SP].i;
        	//push this 11
        RAM[*SP].i=RAM[(*THIS) + 11].i;
        *SP=1;
        	//pop this 0
        *SP-=1;
        RAM[THIS + 0].i =RAM[*SP].i;
        	 goto BallLabel20;
        	BallLabel19 :
        	BallLabel20 :
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push this 12
        RAM[*SP].i=RAM[(*THIS) + 12].i;
        *SP=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel21
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel21;}
        	//push constant 3
        RAM[*SP].i=3;
        SP+=1;
        	//pop this 14
        *SP-=1;
        RAM[THIS + 14].i =RAM[*SP].i;
        	//push this 12
        RAM[*SP].i=RAM[(*THIS) + 12].i;
        *SP=1;
        	//pop this 1
        *SP-=1;
        RAM[THIS + 1].i =RAM[*SP].i;
        	 goto BallLabel22;
        	BallLabel21 :
        	BallLabel22 :
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push this 13
        RAM[*SP].i=RAM[(*THIS) + 13].i;
        *SP=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel23
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel23;}
        	//push constant 4
        RAM[*SP].i=4;
        SP+=1;
        	//pop this 14
        *SP-=1;
        RAM[THIS + 14].i =RAM[*SP].i;
        	//push this 13
        RAM[*SP].i=RAM[(*THIS) + 13].i;
        *SP=1;
        	//pop this 1
        *SP-=1;
        RAM[THIS + 1].i =RAM[*SP].i;
        	 goto BallLabel24;
        	BallLabel23 :
        	BallLabel24 :
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//CALL Ball.show
        *ARG = *SP - 1;
        
        RAM[*SP].ptr=&&(returnaddrBall.Ball.show14);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Ball.show));
        returnaddrBall.Ball.show14:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push this 14
        RAM[*SP].i=RAM[(*THIS) + 14].i;
        *SP=1;
        	//RETURN {'line': 299, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        	//DEF FUNCTION Ball.bounce:
        Ball.bounce :
        for (int i=0; i<5;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP=1;
        	//push constant 10
        RAM[*SP].i=10;
        SP+=1;
        	//CALL Math.divide
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.divide15);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.divide));
        returnaddrBall.Math.divide15:
        	//pop local 2
        *SP-=1;
        RAM[LCL + 2].i =RAM[*SP].i;
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP=1;
        	//push constant 10
        RAM[*SP].i=10;
        SP+=1;
        	//CALL Math.divide
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.divide16);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.divide));
        returnaddrBall.Math.divide16:
        	//pop local 3
        *SP-=1;
        RAM[LCL + 3].i =RAM[*SP].i;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP=1;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel25
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel25;}
        	//push constant 10
        RAM[*SP].i=10;
        SP+=1;
        	//pop local 4
        *SP-=1;
        RAM[LCL + 4].i =RAM[*SP].i;
        	 goto BallLabel26;
        	BallLabel25 :
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP=1;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP=1;
        	//push constant 1
        RAM[*SP].i=1;
        SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//and
        RAM[*SP-2].i=RAM[*SP-2].i && RAM[*SP-1].i;
        *SP-=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP=1;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP=1;
        	//push constant 1
        RAM[*SP].i=1;
        SP+=1;
        	//neg
        RAM[*SP-1].i = - RAM[*SP -1].i;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//and
        RAM[*SP-2].i=RAM[*SP-2].i && RAM[*SP-1].i;
        *SP-=1;
        	//or
        RAM[*SP-2].i=RAM[*SP-2].i || RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel27
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel27;}
        	//push constant 20
        RAM[*SP].i=20;
        SP+=1;
        	//pop local 4
        *SP-=1;
        RAM[LCL + 4].i =RAM[*SP].i;
        	 goto BallLabel28;
        	BallLabel27 :
        	//push constant 5
        RAM[*SP].i=5;
        SP+=1;
        	//pop local 4
        *SP-=1;
        RAM[LCL + 4].i =RAM[*SP].i;
        	BallLabel28 :
        	BallLabel26 :
        	//push this 14
        RAM[*SP].i=RAM[(*THIS) + 14].i;
        *SP=1;
        	//push constant 1
        RAM[*SP].i=1;
        SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel29
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel29;}
        	//push constant 506
        RAM[*SP].i=506;
        SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[LCL + 0].i =RAM[*SP].i;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP=1;
        	//push constant 50
        RAM[*SP].i=50;
        SP+=1;
        	//neg
        RAM[*SP-1].i = - RAM[*SP -1].i;
        	//CALL Math.multiply
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.multiply17);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.multiply));
        returnaddrBall.Math.multiply17:
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP=1;
        	//CALL Math.divide
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.divide18);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.divide));
        returnaddrBall.Math.divide18:
        	//pop local 1
        *SP-=1;
        RAM[LCL + 1].i =RAM[*SP].i;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP=1;
        	//CALL Math.multiply
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.multiply19);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.multiply));
        returnaddrBall.Math.multiply19:
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 1
        *SP-=1;
        RAM[LCL + 1].i =RAM[*SP].i;
        	 goto BallLabel30;
        	BallLabel29 :
        	//push this 14
        RAM[*SP].i=RAM[(*THIS) + 14].i;
        *SP=1;
        	//push constant 2
        RAM[*SP].i=2;
        SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel31
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel31;}
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[LCL + 0].i =RAM[*SP].i;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP=1;
        	//push constant 50
        RAM[*SP].i=50;
        SP+=1;
        	//CALL Math.multiply
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.multiply20);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.multiply));
        returnaddrBall.Math.multiply20:
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP=1;
        	//CALL Math.divide
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.divide21);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.divide));
        returnaddrBall.Math.divide21:
        	//pop local 1
        *SP-=1;
        RAM[LCL + 1].i =RAM[*SP].i;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP=1;
        	//CALL Math.multiply
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.multiply22);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.multiply));
        returnaddrBall.Math.multiply22:
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 1
        *SP-=1;
        RAM[LCL + 1].i =RAM[*SP].i;
        	 goto BallLabel32;
        	BallLabel31 :
        	//push this 14
        RAM[*SP].i=RAM[(*THIS) + 14].i;
        *SP=1;
        	//push constant 3
        RAM[*SP].i=3;
        SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}	//not
        RAM[*SP-1].i = ! RAM[*SP -1].i;
        	//if goto BallLabel33
        *SP-=1;
        if (RAM[*SP].i==-1){goto *BallLabel33;}
        	//push constant 250
        RAM[*SP].i=250;
        SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[LCL + 1].i =RAM[*SP].i;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP=1;
        	//push constant 25
        RAM[*SP].i=25;
        SP+=1;
        	//neg
        RAM[*SP-1].i = - RAM[*SP -1].i;
        	//CALL Math.multiply
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.multiply23);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.multiply));
        returnaddrBall.Math.multiply23:
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP=1;
        	//CALL Math.divide
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.divide24);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.divide));
        returnaddrBall.Math.divide24:
        	//pop local 0
        *SP-=1;
        RAM[LCL + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP=1;
        	//CALL Math.multiply
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.multiply25);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.multiply));
        returnaddrBall.Math.multiply25:
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[LCL + 0].i =RAM[*SP].i;
        	 goto BallLabel34;
        	BallLabel33 :
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[LCL + 1].i =RAM[*SP].i;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP=1;
        	//push constant 25
        RAM[*SP].i=25;
        SP+=1;
        	//CALL Math.multiply
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.multiply26);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.multiply));
        returnaddrBall.Math.multiply26:
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP=1;
        	//CALL Math.divide
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.divide27);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.divide));
        returnaddrBall.Math.divide27:
        	//pop local 0
        *SP-=1;
        RAM[LCL + 0].i =RAM[*SP].i;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP=1;
        	//CALL Math.multiply
        *ARG = *SP - 2;
        
        RAM[*SP].ptr=&&(returnaddrBall.Math.multiply28);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Math.multiply));
        returnaddrBall.Math.multiply28:
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[LCL + 0].i =RAM[*SP].i;
        	BallLabel34 :
        	BallLabel32 :
        	BallLabel30 :
        	//push temp 0
        RAM[*SP]=RAM[3+0].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP=1;
        	//CALL Ball.setDestination
        *ARG = *SP - 3;
        
        RAM[*SP].ptr=&&(returnaddrBall.Ball.setDestination29);
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *LCL = *SP;
        goto *(&&(Ball.setDestination));
        returnaddrBall.Ball.setDestination29:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        SP+=1;
        	//RETURN {'line': 435, 'col': 1, 'type': 'return'}
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        void* ptr = RAM[*LCL-5].ptr;
        *LCL = RAM[*LCL-4].i;
        goto *ptr
        