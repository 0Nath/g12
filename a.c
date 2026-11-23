// Bootstrap

            #include <stdlib.h>
            #include <stdio.h>
            #include <stdint.h>
            
            int main(){
                return 1;
            }
            
            
            typedef union{
                int16_t i;
                void* ptr;
                } Data;
            volatile Data RAM[1000000];
            
            void run(){
            void* LABEL = malloc(sizeof(void*)*10000);
            int size_lbl = 0;
            int16_t* SP = &(RAM[0].i);
            int16_t* LCL = &(RAM[1].i);
            int16_t* ARG = &(RAM[2].i);
            int16_t* THIS = &(RAM[3].i);
            int16_t* THAT = &(RAM[4].i);
            *SP = 256;
            *LCL = 256;
            *ARG = 256;
            *THIS = 256;
            *THAT = 256;
            void* ptr;
            RAM[24576].i = 32;
            
	//CALL Syspinit
        
        RAM[*SP].ptr=&&returnaddrSysSyspinit0;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&Syspinit);
        returnaddrSysSyspinit0:
        

//code de VMTranslator/code/String.vm
	//DEF FUNCTION Stringpnew:
        Stringpnew :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//CALL Memorypalloc
        
        RAM[*SP].ptr=&&returnaddrStringMemorypalloc0;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Memorypalloc);
        returnaddrStringMemorypalloc0:
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto StringLabel1
        *SP-=1;
        if (RAM[*SP].i!=0){goto StringLabel1;}
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//pop argument 0
        *SP-=1;
        RAM[*ARG + 0].i =RAM[*SP].i;//poplatt
        	 goto StringLabel2;
        	StringLabel1 :
        	StringLabel2 :
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//CALL Arraypnew
        
        RAM[*SP].ptr=&&returnaddrStringArraypnew1;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Arraypnew);
        returnaddrStringArraypnew1:
        	//pop this 0
        *SP-=1;
        RAM[*THIS + 0].i =RAM[*SP].i;//poplatt
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop this 1
        *SP-=1;
        RAM[*THIS + 1].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop this 2
        *SP-=1;
        RAM[*THIS + 2].i =RAM[*SP].i;//poplatt
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//RETURN {'line': 23, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Stringpdispose:
        Stringpdispose :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//CALL Arraypdispose
        
        RAM[*SP].ptr=&&returnaddrStringArraypdispose2;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Arraypdispose);
        returnaddrStringArraypdispose2:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 31, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Stringplength:
        Stringplength :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//RETURN {'line': 36, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION StringpcharAt:
        StringpcharAt :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//or
        RAM[*SP-2].i=RAM[*SP-2].i | RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto StringLabel3
        *SP-=1;
        if (RAM[*SP].i!=0){goto StringLabel3;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 51, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto StringLabel4;
        	StringLabel3 :
        	StringLabel4 :
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//RETURN {'line': 60, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION StringpsetCharAt:
        StringpsetCharAt :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//or
        RAM[*SP-2].i=RAM[*SP-2].i | RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto StringLabel5
        *SP-=1;
        if (RAM[*SP].i!=0){goto StringLabel5;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 75, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto StringLabel6;
        	StringLabel5 :
        	StringLabel6 :
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto StringLabel7
        *SP-=1;
        if (RAM[*SP].i!=0){goto StringLabel7;}
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 2
        *SP-=1;
        RAM[*THIS + 2].i =RAM[*SP].i;//poplatt
        	 goto StringLabel8;
        	StringLabel7 :
        	StringLabel8 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 101, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION StringpappendChar:
        StringpappendChar :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto StringLabel9
        *SP-=1;
        if (RAM[*SP].i!=0){goto StringLabel9;}
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 2
        *SP-=1;
        RAM[*THIS + 2].i =RAM[*SP].i;//poplatt
        	 goto StringLabel10;
        	StringLabel9 :
        	StringLabel10 :
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//RETURN {'line': 126, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION StringperaseLastChar:
        StringperaseLastChar :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto StringLabel11
        *SP-=1;
        if (RAM[*SP].i!=0){goto StringLabel11;}
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 2
        *SP-=1;
        RAM[*THIS + 2].i =RAM[*SP].i;//poplatt
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	 goto StringLabel12;
        	StringLabel11 :
        	StringLabel12 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 151, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION StringpintValue:
        StringpintValue :
        for (int i=0; i<7;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 6
        *SP-=1;
        RAM[*LCL + 6].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//pop local 5
        *SP-=1;
        RAM[*LCL + 5].i =RAM[*SP].i;//poplatt
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL Stringplength
        
        RAM[*SP].ptr=&&returnaddrStringStringplength3;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringplength);
        returnaddrStringStringplength3:
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	StringLabel13 :
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto StringLabel14
        *SP-=1;
        if (RAM[*SP].i!=0){goto StringLabel14;}
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push constant 32
        RAM[*SP].i=32;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push constant 128
        RAM[*SP].i=128;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto StringLabel15
        *SP-=1;
        if (RAM[*SP].i!=0){goto StringLabel15;}
        	//push local 5
        RAM[*SP].i=RAM[(*LCL) + 5].i;
        *SP+=1;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push constant 45
        RAM[*SP].i=45;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto StringLabel17
        *SP-=1;
        if (RAM[*SP].i!=0){goto StringLabel17;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//pop local 6
        *SP-=1;
        RAM[*LCL + 6].i =RAM[*SP].i;//poplatt
        	 goto StringLabel18;
        	StringLabel17 :
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push constant 47
        RAM[*SP].i=47;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push constant 58
        RAM[*SP].i=58;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto StringLabel19
        *SP-=1;
        if (RAM[*SP].i!=0){goto StringLabel19;}
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//push constant 10
        RAM[*SP].i=10;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrStringMathpmultiply4;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrStringMathpmultiply4:
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	 goto StringLabel20;
        	StringLabel19 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	StringLabel20 :
        	StringLabel18 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 5
        *SP-=1;
        RAM[*LCL + 5].i =RAM[*SP].i;//poplatt
        	 goto StringLabel16;
        	StringLabel15 :
        	StringLabel16 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto StringLabel13;
        	StringLabel14 :
        	//push local 6
        RAM[*SP].i=RAM[(*LCL) + 6].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto StringLabel21
        *SP-=1;
        if (RAM[*SP].i!=0){goto StringLabel21;}
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//neg
        RAM[*SP-1].i = - RAM[*SP -1].i;
        	//RETURN {'line': 246, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto StringLabel22;
        	StringLabel21 :
        	StringLabel22 :
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//RETURN {'line': 251, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION StringpsetInt:
        StringpsetInt :
        for (int i=0; i<4;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop this 1
        *SP-=1;
        RAM[*THIS + 1].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto StringLabel23
        *SP-=1;
        if (RAM[*SP].i!=0){goto StringLabel23;}
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//neg
        RAM[*SP-1].i = - RAM[*SP -1].i;
        	//pop argument 1
        *SP-=1;
        RAM[*ARG + 1].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//pop this 1
        *SP-=1;
        RAM[*THIS + 1].i =RAM[*SP].i;//poplatt
        	 goto StringLabel24;
        	StringLabel23 :
        	StringLabel24 :
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//CALL StringpposInt2String
        
        RAM[*SP].ptr=&&returnaddrStringStringpposInt2String5;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&StringpposInt2String);
        returnaddrStringStringpposInt2String5:
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//CALL Stringplength
        
        RAM[*SP].ptr=&&returnaddrStringStringplength6;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringplength);
        returnaddrStringStringplength6:
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 1
        *SP-=1;
        RAM[*THIS + 1].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop this 2
        *SP-=1;
        RAM[*THIS + 2].i =RAM[*SP].i;//poplatt
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//CALL Arraypdispose
        
        RAM[*SP].ptr=&&returnaddrStringArraypdispose7;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Arraypdispose);
        returnaddrStringArraypdispose7:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//CALL Arraypnew
        
        RAM[*SP].ptr=&&returnaddrStringArraypnew8;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Arraypnew);
        returnaddrStringArraypnew8:
        	//pop this 0
        *SP-=1;
        RAM[*THIS + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto StringLabel25
        *SP-=1;
        if (RAM[*SP].i!=0){goto StringLabel25;}
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//push constant 45
        RAM[*SP].i=45;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrStringStringpappendChar9;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrStringStringpappendChar9:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	 goto StringLabel26;
        	StringLabel25 :
        	StringLabel26 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	StringLabel27 :
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto StringLabel28
        *SP-=1;
        if (RAM[*SP].i!=0){goto StringLabel28;}
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//CALL StringpcharAt
        
        RAM[*SP].ptr=&&returnaddrStringStringpcharAt10;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpcharAt);
        returnaddrStringStringpcharAt10:
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrStringStringpappendChar11;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrStringStringpappendChar11:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	 goto StringLabel27;
        	StringLabel28 :
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//CALL Stringpdispose
        
        RAM[*SP].ptr=&&returnaddrStringStringpdispose12;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringpdispose);
        returnaddrStringStringpdispose12:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 327, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION StringpbackSpace:
        StringpbackSpace :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 129
        RAM[*SP].i=129;
        *SP+=1;
        	//RETURN {'line': 330, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION StringpdoubleQuote:
        StringpdoubleQuote :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 34
        RAM[*SP].i=34;
        *SP+=1;
        	//RETURN {'line': 333, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION StringpnewLine:
        StringpnewLine :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 128
        RAM[*SP].i=128;
        *SP+=1;
        	//RETURN {'line': 336, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION StringpposInt2String:
        StringpposInt2String :
        for (int i=0; i<2;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 10
        RAM[*SP].i=10;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 10
        RAM[*SP].i=10;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrStringMathpdivide13;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrStringMathpdivide13:
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrStringMathpmultiply14;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrStringMathpmultiply14:
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 10
        RAM[*SP].i=10;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto StringLabel29
        *SP-=1;
        if (RAM[*SP].i!=0){goto StringLabel29;}
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//CALL Stringpnew
        
        RAM[*SP].ptr=&&returnaddrStringStringpnew15;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringpnew);
        returnaddrStringStringpnew15:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrStringStringpappendChar16;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrStringStringpappendChar16:
        	//RETURN {'line': 359, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto StringLabel30;
        	StringLabel29 :
        	StringLabel30 :
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 10
        RAM[*SP].i=10;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrStringMathpdivide17;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrStringMathpdivide17:
        	//CALL StringpposInt2String
        
        RAM[*SP].ptr=&&returnaddrStringStringpposInt2String18;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&StringpposInt2String);
        returnaddrStringStringpposInt2String18:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrStringStringpappendChar19;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrStringStringpappendChar19:
        	//RETURN {'line': 371, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        
//code de VMTranslator/code/Ball.vm
	//DEF FUNCTION Ballpnew:
        Ballpnew :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 15
        RAM[*SP].i=15;
        *SP+=1;
        	//CALL Memorypalloc
        
        RAM[*SP].ptr=&&returnaddrBallMemorypalloc0;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Memorypalloc);
        returnaddrBallMemorypalloc0:
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop this 0
        *SP-=1;
        RAM[*THIS + 0].i =RAM[*SP].i;//poplatt
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//pop this 1
        *SP-=1;
        RAM[*THIS + 1].i =RAM[*SP].i;//poplatt
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//pop this 10
        *SP-=1;
        RAM[*THIS + 10].i =RAM[*SP].i;//poplatt
        	//push argument 3
        RAM[*SP].i=RAM[(*ARG) + 3].i;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 11
        *SP-=1;
        RAM[*THIS + 11].i =RAM[*SP].i;//poplatt
        	//push argument 4
        RAM[*SP].i=RAM[(*ARG) + 4].i;
        *SP+=1;
        	//pop this 12
        *SP-=1;
        RAM[*THIS + 12].i =RAM[*SP].i;//poplatt
        	//push argument 5
        RAM[*SP].i=RAM[(*ARG) + 5].i;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 13
        *SP-=1;
        RAM[*THIS + 13].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop this 14
        *SP-=1;
        RAM[*THIS + 14].i =RAM[*SP].i;//poplatt
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL Ballpshow
        
        RAM[*SP].ptr=&&returnaddrBallBallpshow1;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Ballpshow);
        returnaddrBallBallpshow1:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//RETURN {'line': 27, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Ballpdispose:
        Ballpdispose :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL MemorypdeAlloc
        
        RAM[*SP].ptr=&&returnaddrBallMemorypdeAlloc2;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&MemorypdeAlloc);
        returnaddrBallMemorypdeAlloc2:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 35, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Ballpshow:
        Ballpshow :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//CALL ScreenpsetColor
        
        RAM[*SP].ptr=&&returnaddrBallScreenpsetColor3;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&ScreenpsetColor);
        returnaddrBallScreenpsetColor3:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL Ballpdraw
        
        RAM[*SP].ptr=&&returnaddrBallBallpdraw4;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Ballpdraw);
        returnaddrBallBallpdraw4:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 47, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Ballphide:
        Ballphide :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL ScreenpsetColor
        
        RAM[*SP].ptr=&&returnaddrBallScreenpsetColor5;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&ScreenpsetColor);
        returnaddrBallScreenpsetColor5:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL Ballpdraw
        
        RAM[*SP].ptr=&&returnaddrBallBallpdraw6;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Ballpdraw);
        returnaddrBallBallpdraw6:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 58, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Ballpdraw:
        Ballpdraw :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push constant 5
        RAM[*SP].i=5;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push constant 5
        RAM[*SP].i=5;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//CALL ScreenpdrawRectangle
        
        RAM[*SP].ptr=&&returnaddrBallScreenpdrawRectangle7;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 4 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawRectangle);
        returnaddrBallScreenpdrawRectangle7:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 73, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION BallpgetLeft:
        BallpgetLeft :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//RETURN {'line': 78, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION BallpgetRight:
        BallpgetRight :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push constant 5
        RAM[*SP].i=5;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//RETURN {'line': 85, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION BallpsetDestination:
        BallpsetDestination :
        for (int i=0; i<3;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 2
        *SP-=1;
        RAM[*THIS + 2].i =RAM[*SP].i;//poplatt
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 3
        *SP-=1;
        RAM[*THIS + 3].i =RAM[*SP].i;//poplatt
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//CALL Mathpabs
        
        RAM[*SP].ptr=&&returnaddrBallMathpabs8;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Mathpabs);
        returnaddrBallMathpabs8:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP+=1;
        	//CALL Mathpabs
        
        RAM[*SP].ptr=&&returnaddrBallMathpabs9;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Mathpabs);
        returnaddrBallMathpabs9:
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//pop this 7
        *SP-=1;
        RAM[*THIS + 7].i =RAM[*SP].i;//poplatt
        	//push this 7
        RAM[*SP].i=RAM[(*THIS) + 7].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel1
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel1;}
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//pop this 8
        *SP-=1;
        RAM[*THIS + 8].i =RAM[*SP].i;//poplatt
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//pop this 9
        *SP-=1;
        RAM[*THIS + 9].i =RAM[*SP].i;//poplatt
        	 goto BallLabel2;
        	BallLabel1 :
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//pop this 8
        *SP-=1;
        RAM[*THIS + 8].i =RAM[*SP].i;//poplatt
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//pop this 9
        *SP-=1;
        RAM[*THIS + 9].i =RAM[*SP].i;//poplatt
        	BallLabel2 :
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrBallMathpmultiply10;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrBallMathpmultiply10:
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 4
        *SP-=1;
        RAM[*THIS + 4].i =RAM[*SP].i;//poplatt
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrBallMathpmultiply11;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrBallMathpmultiply11:
        	//pop this 5
        *SP-=1;
        RAM[*THIS + 5].i =RAM[*SP].i;//poplatt
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrBallMathpmultiply12;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrBallMathpmultiply12:
        	//pop this 6
        *SP-=1;
        RAM[*THIS + 6].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 152, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Ballpmove:
        Ballpmove :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL Ballphide
        
        RAM[*SP].ptr=&&returnaddrBallBallphide13;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Ballphide);
        returnaddrBallBallphide13:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push this 4
        RAM[*SP].i=RAM[(*THIS) + 4].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel3
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel3;}
        	//push this 4
        RAM[*SP].i=RAM[(*THIS) + 4].i;
        *SP+=1;
        	//push this 5
        RAM[*SP].i=RAM[(*THIS) + 5].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 4
        *SP-=1;
        RAM[*THIS + 4].i =RAM[*SP].i;//poplatt
        	 goto BallLabel4;
        	BallLabel3 :
        	//push this 4
        RAM[*SP].i=RAM[(*THIS) + 4].i;
        *SP+=1;
        	//push this 6
        RAM[*SP].i=RAM[(*THIS) + 6].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 4
        *SP-=1;
        RAM[*THIS + 4].i =RAM[*SP].i;//poplatt
        	//push this 9
        RAM[*SP].i=RAM[(*THIS) + 9].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel5
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel5;}
        	//push this 7
        RAM[*SP].i=RAM[(*THIS) + 7].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel7
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel7;}
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push constant 4
        RAM[*SP].i=4;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 0
        *SP-=1;
        RAM[*THIS + 0].i =RAM[*SP].i;//poplatt
        	 goto BallLabel8;
        	BallLabel7 :
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push constant 4
        RAM[*SP].i=4;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 1
        *SP-=1;
        RAM[*THIS + 1].i =RAM[*SP].i;//poplatt
        	BallLabel8 :
        	 goto BallLabel6;
        	BallLabel5 :
        	//push this 7
        RAM[*SP].i=RAM[(*THIS) + 7].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel9
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel9;}
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push constant 4
        RAM[*SP].i=4;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 0
        *SP-=1;
        RAM[*THIS + 0].i =RAM[*SP].i;//poplatt
        	 goto BallLabel10;
        	BallLabel9 :
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push constant 4
        RAM[*SP].i=4;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 1
        *SP-=1;
        RAM[*THIS + 1].i =RAM[*SP].i;//poplatt
        	BallLabel10 :
        	BallLabel6 :
        	BallLabel4 :
        	//push this 8
        RAM[*SP].i=RAM[(*THIS) + 8].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel11
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel11;}
        	//push this 7
        RAM[*SP].i=RAM[(*THIS) + 7].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel13
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel13;}
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push constant 4
        RAM[*SP].i=4;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 1
        *SP-=1;
        RAM[*THIS + 1].i =RAM[*SP].i;//poplatt
        	 goto BallLabel14;
        	BallLabel13 :
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push constant 4
        RAM[*SP].i=4;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 0
        *SP-=1;
        RAM[*THIS + 0].i =RAM[*SP].i;//poplatt
        	BallLabel14 :
        	 goto BallLabel12;
        	BallLabel11 :
        	//push this 7
        RAM[*SP].i=RAM[(*THIS) + 7].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel15
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel15;}
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push constant 4
        RAM[*SP].i=4;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 1
        *SP-=1;
        RAM[*THIS + 1].i =RAM[*SP].i;//poplatt
        	 goto BallLabel16;
        	BallLabel15 :
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push constant 4
        RAM[*SP].i=4;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 0
        *SP-=1;
        RAM[*THIS + 0].i =RAM[*SP].i;//poplatt
        	BallLabel16 :
        	BallLabel12 :
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push this 10
        RAM[*SP].i=RAM[(*THIS) + 10].i;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel17
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel17;}
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//pop this 14
        *SP-=1;
        RAM[*THIS + 14].i =RAM[*SP].i;//poplatt
        	//push this 10
        RAM[*SP].i=RAM[(*THIS) + 10].i;
        *SP+=1;
        	//pop this 0
        *SP-=1;
        RAM[*THIS + 0].i =RAM[*SP].i;//poplatt
        	 goto BallLabel18;
        	BallLabel17 :
        	BallLabel18 :
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push this 11
        RAM[*SP].i=RAM[(*THIS) + 11].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel19
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel19;}
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//pop this 14
        *SP-=1;
        RAM[*THIS + 14].i =RAM[*SP].i;//poplatt
        	//push this 11
        RAM[*SP].i=RAM[(*THIS) + 11].i;
        *SP+=1;
        	//pop this 0
        *SP-=1;
        RAM[*THIS + 0].i =RAM[*SP].i;//poplatt
        	 goto BallLabel20;
        	BallLabel19 :
        	BallLabel20 :
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push this 12
        RAM[*SP].i=RAM[(*THIS) + 12].i;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel21
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel21;}
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//pop this 14
        *SP-=1;
        RAM[*THIS + 14].i =RAM[*SP].i;//poplatt
        	//push this 12
        RAM[*SP].i=RAM[(*THIS) + 12].i;
        *SP+=1;
        	//pop this 1
        *SP-=1;
        RAM[*THIS + 1].i =RAM[*SP].i;//poplatt
        	 goto BallLabel22;
        	BallLabel21 :
        	BallLabel22 :
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push this 13
        RAM[*SP].i=RAM[(*THIS) + 13].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel23
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel23;}
        	//push constant 4
        RAM[*SP].i=4;
        *SP+=1;
        	//pop this 14
        *SP-=1;
        RAM[*THIS + 14].i =RAM[*SP].i;//poplatt
        	//push this 13
        RAM[*SP].i=RAM[(*THIS) + 13].i;
        *SP+=1;
        	//pop this 1
        *SP-=1;
        RAM[*THIS + 1].i =RAM[*SP].i;//poplatt
        	 goto BallLabel24;
        	BallLabel23 :
        	BallLabel24 :
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL Ballpshow
        
        RAM[*SP].ptr=&&returnaddrBallBallpshow14;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Ballpshow);
        returnaddrBallBallpshow14:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push this 14
        RAM[*SP].i=RAM[(*THIS) + 14].i;
        *SP+=1;
        	//RETURN {'line': 299, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Ballpbounce:
        Ballpbounce :
        for (int i=0; i<5;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//push constant 10
        RAM[*SP].i=10;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrBallMathpdivide15;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrBallMathpdivide15:
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP+=1;
        	//push constant 10
        RAM[*SP].i=10;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrBallMathpdivide16;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrBallMathpdivide16:
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel25
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel25;}
        	//push constant 10
        RAM[*SP].i=10;
        *SP+=1;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	 goto BallLabel26;
        	BallLabel25 :
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//neg
        RAM[*SP-1].i = - RAM[*SP -1].i;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//or
        RAM[*SP-2].i=RAM[*SP-2].i | RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel27
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel27;}
        	//push constant 20
        RAM[*SP].i=20;
        *SP+=1;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	 goto BallLabel28;
        	BallLabel27 :
        	//push constant 5
        RAM[*SP].i=5;
        *SP+=1;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	BallLabel28 :
        	BallLabel26 :
        	//push this 14
        RAM[*SP].i=RAM[(*THIS) + 14].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel29
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel29;}
        	//push constant 506
        RAM[*SP].i=506;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push constant 50
        RAM[*SP].i=50;
        *SP+=1;
        	//neg
        RAM[*SP-1].i = - RAM[*SP -1].i;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrBallMathpmultiply17;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrBallMathpmultiply17:
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrBallMathpdivide18;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrBallMathpdivide18:
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrBallMathpmultiply19;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrBallMathpmultiply19:
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	 goto BallLabel30;
        	BallLabel29 :
        	//push this 14
        RAM[*SP].i=RAM[(*THIS) + 14].i;
        *SP+=1;
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel31
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel31;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push constant 50
        RAM[*SP].i=50;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrBallMathpmultiply20;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrBallMathpmultiply20:
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrBallMathpdivide21;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrBallMathpdivide21:
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrBallMathpmultiply22;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrBallMathpmultiply22:
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	 goto BallLabel32;
        	BallLabel31 :
        	//push this 14
        RAM[*SP].i=RAM[(*THIS) + 14].i;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BallLabel33
        *SP-=1;
        if (RAM[*SP].i!=0){goto BallLabel33;}
        	//push constant 250
        RAM[*SP].i=250;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//push constant 25
        RAM[*SP].i=25;
        *SP+=1;
        	//neg
        RAM[*SP-1].i = - RAM[*SP -1].i;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrBallMathpmultiply23;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrBallMathpmultiply23:
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrBallMathpdivide24;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrBallMathpdivide24:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrBallMathpmultiply25;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrBallMathpmultiply25:
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto BallLabel34;
        	BallLabel33 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//push constant 25
        RAM[*SP].i=25;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrBallMathpmultiply26;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrBallMathpmultiply26:
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrBallMathpdivide27;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrBallMathpdivide27:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrBallMathpmultiply28;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrBallMathpmultiply28:
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	BallLabel34 :
        	BallLabel32 :
        	BallLabel30 :
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//CALL BallpsetDestination
        
        RAM[*SP].ptr=&&returnaddrBallBallpsetDestination29;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 3 - 5;
        *LCL = *SP;
        goto *(&&BallpsetDestination);
        returnaddrBallBallpsetDestination29:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 435, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        
//code de VMTranslator/code/Bat.vm
	//DEF FUNCTION Batpnew:
        Batpnew :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 5
        RAM[*SP].i=5;
        *SP+=1;
        	//CALL Memorypalloc
        
        RAM[*SP].ptr=&&returnaddrBatMemorypalloc0;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Memorypalloc);
        returnaddrBatMemorypalloc0:
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop this 0
        *SP-=1;
        RAM[*THIS + 0].i =RAM[*SP].i;//poplatt
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//pop this 1
        *SP-=1;
        RAM[*THIS + 1].i =RAM[*SP].i;//poplatt
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//pop this 2
        *SP-=1;
        RAM[*THIS + 2].i =RAM[*SP].i;//poplatt
        	//push argument 3
        RAM[*SP].i=RAM[(*ARG) + 3].i;
        *SP+=1;
        	//pop this 3
        *SP-=1;
        RAM[*THIS + 3].i =RAM[*SP].i;//poplatt
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//pop this 4
        *SP-=1;
        RAM[*THIS + 4].i =RAM[*SP].i;//poplatt
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL Batpshow
        
        RAM[*SP].ptr=&&returnaddrBatBatpshow1;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Batpshow);
        returnaddrBatBatpshow1:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//RETURN {'line': 19, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Batpdispose:
        Batpdispose :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL MemorypdeAlloc
        
        RAM[*SP].ptr=&&returnaddrBatMemorypdeAlloc2;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&MemorypdeAlloc);
        returnaddrBatMemorypdeAlloc2:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 27, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Batpshow:
        Batpshow :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//CALL ScreenpsetColor
        
        RAM[*SP].ptr=&&returnaddrBatScreenpsetColor3;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&ScreenpsetColor);
        returnaddrBatScreenpsetColor3:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL Batpdraw
        
        RAM[*SP].ptr=&&returnaddrBatBatpdraw4;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Batpdraw);
        returnaddrBatBatpdraw4:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 39, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Batphide:
        Batphide :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL ScreenpsetColor
        
        RAM[*SP].ptr=&&returnaddrBatScreenpsetColor5;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&ScreenpsetColor);
        returnaddrBatScreenpsetColor5:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL Batpdraw
        
        RAM[*SP].ptr=&&returnaddrBatBatpdraw6;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Batpdraw);
        returnaddrBatBatpdraw6:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 50, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Batpdraw:
        Batpdraw :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//CALL ScreenpdrawRectangle
        
        RAM[*SP].ptr=&&returnaddrBatScreenpdrawRectangle7;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 4 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawRectangle);
        returnaddrBatScreenpdrawRectangle7:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 65, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION BatpsetDirection:
        BatpsetDirection :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//pop this 4
        *SP-=1;
        RAM[*THIS + 4].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 72, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION BatpgetLeft:
        BatpgetLeft :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//RETURN {'line': 77, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION BatpgetRight:
        BatpgetRight :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//RETURN {'line': 84, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION BatpsetWidth:
        BatpsetWidth :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL Batphide
        
        RAM[*SP].ptr=&&returnaddrBatBatphide8;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Batphide);
        returnaddrBatBatphide8:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//pop this 2
        *SP-=1;
        RAM[*THIS + 2].i =RAM[*SP].i;//poplatt
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL Batpshow
        
        RAM[*SP].ptr=&&returnaddrBatBatpshow9;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Batpshow);
        returnaddrBatBatpshow9:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 97, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Batpmove:
        Batpmove :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push this 4
        RAM[*SP].i=RAM[(*THIS) + 4].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BatLabel1
        *SP-=1;
        if (RAM[*SP].i!=0){goto BatLabel1;}
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push constant 4
        RAM[*SP].i=4;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 0
        *SP-=1;
        RAM[*THIS + 0].i =RAM[*SP].i;//poplatt
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BatLabel3
        *SP-=1;
        if (RAM[*SP].i!=0){goto BatLabel3;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop this 0
        *SP-=1;
        RAM[*THIS + 0].i =RAM[*SP].i;//poplatt
        	 goto BatLabel4;
        	BatLabel3 :
        	BatLabel4 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL ScreenpsetColor
        
        RAM[*SP].ptr=&&returnaddrBatScreenpsetColor10;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&ScreenpsetColor);
        returnaddrBatScreenpsetColor10:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 4
        RAM[*SP].i=4;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//CALL ScreenpdrawRectangle
        
        RAM[*SP].ptr=&&returnaddrBatScreenpdrawRectangle11;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 4 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawRectangle);
        returnaddrBatScreenpdrawRectangle11:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//CALL ScreenpsetColor
        
        RAM[*SP].ptr=&&returnaddrBatScreenpsetColor12;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&ScreenpsetColor);
        returnaddrBatScreenpsetColor12:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//CALL ScreenpdrawRectangle
        
        RAM[*SP].ptr=&&returnaddrBatScreenpdrawRectangle13;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 4 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawRectangle);
        returnaddrBatScreenpdrawRectangle13:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	 goto BatLabel2;
        	BatLabel1 :
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push constant 4
        RAM[*SP].i=4;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 0
        *SP-=1;
        RAM[*THIS + 0].i =RAM[*SP].i;//poplatt
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 511
        RAM[*SP].i=511;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto BatLabel5
        *SP-=1;
        if (RAM[*SP].i!=0){goto BatLabel5;}
        	//push constant 511
        RAM[*SP].i=511;
        *SP+=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 0
        *SP-=1;
        RAM[*THIS + 0].i =RAM[*SP].i;//poplatt
        	 goto BatLabel6;
        	BatLabel5 :
        	BatLabel6 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL ScreenpsetColor
        
        RAM[*SP].ptr=&&returnaddrBatScreenpsetColor14;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&ScreenpsetColor);
        returnaddrBatScreenpsetColor14:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push constant 4
        RAM[*SP].i=4;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//CALL ScreenpdrawRectangle
        
        RAM[*SP].ptr=&&returnaddrBatScreenpdrawRectangle15;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 4 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawRectangle);
        returnaddrBatScreenpdrawRectangle15:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//CALL ScreenpsetColor
        
        RAM[*SP].ptr=&&returnaddrBatScreenpsetColor16;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&ScreenpsetColor);
        returnaddrBatScreenpsetColor16:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//CALL ScreenpdrawRectangle
        
        RAM[*SP].ptr=&&returnaddrBatScreenpdrawRectangle17;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 4 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawRectangle);
        returnaddrBatScreenpdrawRectangle17:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	BatLabel2 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 208, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        
//code de VMTranslator/code/Memory.vm
	//DEF FUNCTION Memorypinit:
        Memorypinit :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop static 0
        *SP-=1;
        RAM[16].i=RAM[*SP].i;
        	//push constant 2048
        RAM[*SP].i=2048;
        *SP+=1;
        	//pop static 1
        *SP-=1;
        RAM[17].i=RAM[*SP].i;
        	//push static 1
        RAM[*SP].i=RAM[17].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push static 1
        RAM[*SP].i=RAM[17].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 14334
        RAM[*SP].i=14334;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop static 2
        *SP-=1;
        RAM[18].i=RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 25, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Memoryppeek:
        Memoryppeek :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push static 0
        RAM[*SP].i=RAM[16].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//RETURN {'line': 32, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Memoryppoke:
        Memoryppoke :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push static 0
        RAM[*SP].i=RAM[16].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 43, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Memorypalloc:
        Memorypalloc :
        for (int i=0; i<5;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push static 1
        RAM[*SP].i=RAM[17].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MemoryLabel1
        *SP-=1;
        if (RAM[*SP].i!=0){goto MemoryLabel1;}
        	//push constant 5
        RAM[*SP].i=5;
        *SP+=1;
        	//CALL Sysperror
        
        RAM[*SP].ptr=&&returnaddrMemorySysperror0;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Sysperror);
        returnaddrMemorySysperror0:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 54, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto MemoryLabel2;
        	MemoryLabel1 :
        	MemoryLabel2 :
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push static 1
        RAM[*SP].i=RAM[17].i;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	MemoryLabel3 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MemoryLabel4
        *SP-=1;
        if (RAM[*SP].i!=0){goto MemoryLabel4;}
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MemoryLabel5
        *SP-=1;
        if (RAM[*SP].i!=0){goto MemoryLabel5;}
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MemoryLabel7
        *SP-=1;
        if (RAM[*SP].i!=0){goto MemoryLabel7;}
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	 goto MemoryLabel8;
        	MemoryLabel7 :
        	MemoryLabel8 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MemoryLabel9
        *SP-=1;
        if (RAM[*SP].i!=0){goto MemoryLabel9;}
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//pop static 1
        *SP-=1;
        RAM[17].i=RAM[*SP].i;
        	 goto MemoryLabel10;
        	MemoryLabel9 :
        	MemoryLabel10 :
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//RETURN {'line': 137, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto MemoryLabel6;
        	MemoryLabel5 :
        	MemoryLabel6 :
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MemoryLabel11
        *SP-=1;
        if (RAM[*SP].i!=0){goto MemoryLabel11;}
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//RETURN {'line': 183, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto MemoryLabel12;
        	MemoryLabel11 :
        	MemoryLabel12 :
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MemoryLabel13
        *SP-=1;
        if (RAM[*SP].i!=0){goto MemoryLabel13;}
        	//push static 2
        RAM[*SP].i=RAM[18].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MemoryLabel15
        *SP-=1;
        if (RAM[*SP].i!=0){goto MemoryLabel15;}
        	//CALL Memorypdefrag
        
        RAM[*SP].ptr=&&returnaddrMemoryMemorypdefrag1;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&Memorypdefrag);
        returnaddrMemoryMemorypdefrag1:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//CALL Memorypalloc
        
        RAM[*SP].ptr=&&returnaddrMemoryMemorypalloc2;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Memorypalloc);
        returnaddrMemoryMemorypalloc2:
        	//RETURN {'line': 207, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto MemoryLabel16;
        	MemoryLabel15 :
        	//push constant 5
        RAM[*SP].i=5;
        *SP+=1;
        	//CALL Sysperror
        
        RAM[*SP].ptr=&&returnaddrMemorySysperror3;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Sysperror);
        returnaddrMemorySysperror3:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 214, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	MemoryLabel16 :
        	 goto MemoryLabel14;
        	MemoryLabel13 :
        	MemoryLabel14 :
        	 goto MemoryLabel3;
        	MemoryLabel4 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 222, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION MemorypdeAlloc:
        MemorypdeAlloc :
        for (int i=0; i<5;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push static 1
        RAM[*SP].i=RAM[17].i;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	MemoryLabel17 :
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MemoryLabel18
        *SP-=1;
        if (RAM[*SP].i!=0){goto MemoryLabel18;}
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MemoryLabel19
        *SP-=1;
        if (RAM[*SP].i!=0){goto MemoryLabel19;}
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MemoryLabel21
        *SP-=1;
        if (RAM[*SP].i!=0){goto MemoryLabel21;}
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//pop static 1
        *SP-=1;
        RAM[17].i=RAM[*SP].i;
        	 goto MemoryLabel22;
        	MemoryLabel21 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	MemoryLabel22 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	 goto MemoryLabel20;
        	MemoryLabel19 :
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MemoryLabel23
        *SP-=1;
        if (RAM[*SP].i!=0){goto MemoryLabel23;}
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	 goto MemoryLabel24;
        	MemoryLabel23 :
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	MemoryLabel24 :
        	MemoryLabel20 :
        	 goto MemoryLabel17;
        	MemoryLabel18 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//pop static 2
        *SP-=1;
        RAM[18].i=RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 309, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Memorypdefrag:
        Memorypdefrag :
        for (int i=0; i<4;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push static 1
        RAM[*SP].i=RAM[17].i;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	MemoryLabel25 :
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MemoryLabel26
        *SP-=1;
        if (RAM[*SP].i!=0){goto MemoryLabel26;}
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MemoryLabel27
        *SP-=1;
        if (RAM[*SP].i!=0){goto MemoryLabel27;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	 goto MemoryLabel28;
        	MemoryLabel27 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MemoryLabel29
        *SP-=1;
        if (RAM[*SP].i!=0){goto MemoryLabel29;}
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	 goto MemoryLabel30;
        	MemoryLabel29 :
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	MemoryLabel30 :
        	MemoryLabel28 :
        	 goto MemoryLabel25;
        	MemoryLabel26 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop static 2
        *SP-=1;
        RAM[18].i=RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 389, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        
//code de VMTranslator/code/Sys.vm
	//DEF FUNCTION Syspinit:
        Syspinit :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//CALL Memorypinit
        
        RAM[*SP].ptr=&&returnaddrSysMemorypinit0;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&Memorypinit);
        returnaddrSysMemorypinit0:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//CALL Mathpinit
        
        RAM[*SP].ptr=&&returnaddrSysMathpinit1;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&Mathpinit);
        returnaddrSysMathpinit1:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//CALL Screenpinit
        
        RAM[*SP].ptr=&&returnaddrSysScreenpinit2;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&Screenpinit);
        returnaddrSysScreenpinit2:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//CALL Outputpinit
        
        RAM[*SP].ptr=&&returnaddrSysOutputpinit3;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&Outputpinit);
        returnaddrSysOutputpinit3:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//CALL Keyboardpinit
        
        RAM[*SP].ptr=&&returnaddrSysKeyboardpinit4;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&Keyboardpinit);
        returnaddrSysKeyboardpinit4:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//CALL Mainpmain
        
        RAM[*SP].ptr=&&returnaddrSysMainpmain5;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&Mainpmain);
        returnaddrSysMainpmain5:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//CALL Sysphalt
        
        RAM[*SP].ptr=&&returnaddrSysSysphalt6;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&Sysphalt);
        returnaddrSysSysphalt6:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 17, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Sysphalt:
        Sysphalt :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	SysLabel1 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto SysLabel2
        *SP-=1;
        if (RAM[*SP].i!=0){goto SysLabel2;}
        	 goto SysLabel1;
        	SysLabel2 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 27, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Sysperror:
        Sysperror :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 5
        RAM[*SP].i=5;
        *SP+=1;
        	//CALL Stringpnew
        
        RAM[*SP].ptr=&&returnaddrSysStringpnew7;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringpnew);
        returnaddrSysStringpnew7:
        	//push constant 34
        RAM[*SP].i=34;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrSysStringpappendChar8;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrSysStringpappendChar8:
        	//push constant 69
        RAM[*SP].i=69;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrSysStringpappendChar9;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrSysStringpappendChar9:
        	//push constant 82
        RAM[*SP].i=82;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrSysStringpappendChar10;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrSysStringpappendChar10:
        	//push constant 82
        RAM[*SP].i=82;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrSysStringpappendChar11;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrSysStringpappendChar11:
        	//push constant 34
        RAM[*SP].i=34;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrSysStringpappendChar12;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrSysStringpappendChar12:
        	//CALL OutputpprintString
        
        RAM[*SP].ptr=&&returnaddrSysOutputpprintString13;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&OutputpprintString);
        returnaddrSysOutputpprintString13:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//CALL OutputpprintInt
        
        RAM[*SP].ptr=&&returnaddrSysOutputpprintInt14;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&OutputpprintInt);
        returnaddrSysOutputpprintInt14:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//CALL Sysphalt
        
        RAM[*SP].ptr=&&returnaddrSysSysphalt15;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&Sysphalt);
        returnaddrSysSysphalt15:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 49, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Syspwait:
        Syspwait :
        for (int i=0; i<2;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	SysLabel3 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto SysLabel4
        *SP-=1;
        if (RAM[*SP].i!=0){goto SysLabel4;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	SysLabel5 :
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 7000
        RAM[*SP].i=7000;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto SysLabel6
        *SP-=1;
        if (RAM[*SP].i!=0){goto SysLabel6;}
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	 goto SysLabel5;
        	SysLabel6 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto SysLabel3;
        	SysLabel4 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 80, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        
//code de VMTranslator/code/Array.vm
	//DEF FUNCTION Arraypnew:
        Arraypnew :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//CALL Memorypalloc
        
        RAM[*SP].ptr=&&returnaddrArrayMemorypalloc0;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Memorypalloc);
        returnaddrArrayMemorypalloc0:
        	//RETURN {'line': 4, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Arraypdispose:
        Arraypdispose :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL MemorypdeAlloc
        
        RAM[*SP].ptr=&&returnaddrArrayMemorypdeAlloc1;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&MemorypdeAlloc);
        returnaddrArrayMemorypdeAlloc1:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 12, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        
//code de VMTranslator/code/Math.vm
	//DEF FUNCTION Mathpinit:
        Mathpinit :
        for (int i=0; i<2;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//CALL Arraypnew
        
        RAM[*SP].ptr=&&returnaddrMathArraypnew0;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Arraypnew);
        returnaddrMathArraypnew0:
        	//pop static 0
        *SP-=1;
        RAM[19].i=RAM[*SP].i;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	MathLabel1 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MathLabel2
        *SP-=1;
        if (RAM[*SP].i!=0){goto MathLabel2;}
        	//push static 0
        RAM[*SP].i=RAM[19].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto MathLabel1;
        	MathLabel2 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 34, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Mathpmultiply:
        Mathpmultiply :
        for (int i=0; i<3;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	MathLabel3 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MathLabel4
        *SP-=1;
        if (RAM[*SP].i!=0){goto MathLabel4;}
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push static 0
        RAM[*SP].i=RAM[19].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MathLabel5
        *SP-=1;
        if (RAM[*SP].i!=0){goto MathLabel5;}
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	 goto MathLabel6;
        	MathLabel5 :
        	MathLabel6 :
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto MathLabel3;
        	MathLabel4 :
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//RETURN {'line': 78, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Mathpdivide:
        Mathpdivide :
        for (int i=0; i<1;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MathLabel7
        *SP-=1;
        if (RAM[*SP].i!=0){goto MathLabel7;}
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//CALL Sysperror
        
        RAM[*SP].ptr=&&returnaddrMathSysperror1;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Sysperror);
        returnaddrMathSysperror1:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 89, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto MathLabel8;
        	MathLabel7 :
        	MathLabel8 :
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//CALL Mathpabs
        
        RAM[*SP].ptr=&&returnaddrMathMathpabs2;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Mathpabs);
        returnaddrMathMathpabs2:
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//CALL Mathpabs
        
        RAM[*SP].ptr=&&returnaddrMathMathpabs3;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Mathpabs);
        returnaddrMathMathpabs3:
        	//CALL MathpdivPos
        
        RAM[*SP].ptr=&&returnaddrMathMathpdivPos4;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&MathpdivPos);
        returnaddrMathMathpdivPos4:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MathLabel9
        *SP-=1;
        if (RAM[*SP].i!=0){goto MathLabel9;}
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//RETURN {'line': 109, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto MathLabel10;
        	MathLabel9 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//neg
        RAM[*SP-1].i = - RAM[*SP -1].i;
        	//RETURN {'line': 114, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	MathLabel10 :
        	//DEF FUNCTION MathpdivPos:
        MathpdivPos :
        for (int i=0; i<2;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MathLabel11
        *SP-=1;
        if (RAM[*SP].i!=0){goto MathLabel11;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 123, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto MathLabel12;
        	MathLabel11 :
        	MathLabel12 :
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 16384
        RAM[*SP].i=16384;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MathLabel13
        *SP-=1;
        if (RAM[*SP].i!=0){goto MathLabel13;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//CALL MathpdivPos
        
        RAM[*SP].ptr=&&returnaddrMathMathpdivPos5;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&MathpdivPos);
        returnaddrMathMathpdivPos5:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	 goto MathLabel14;
        	MathLabel13 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	MathLabel14 :
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrMathMathpmultiply6;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrMathMathpmultiply6:
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MathLabel15
        *SP-=1;
        if (RAM[*SP].i!=0){goto MathLabel15;}
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//RETURN {'line': 157, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto MathLabel16;
        	MathLabel15 :
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//RETURN {'line': 163, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	MathLabel16 :
        	//DEF FUNCTION Mathpsqrt:
        Mathpsqrt :
        for (int i=0; i<4;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push constant 7
        RAM[*SP].i=7;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	MathLabel17 :
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MathLabel18
        *SP-=1;
        if (RAM[*SP].i!=0){goto MathLabel18;}
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push static 0
        RAM[*SP].i=RAM[19].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrMathMathpmultiply7;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrMathMathpmultiply7:
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MathLabel19
        *SP-=1;
        if (RAM[*SP].i!=0){goto MathLabel19;}
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto MathLabel20;
        	MathLabel19 :
        	MathLabel20 :
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	 goto MathLabel17;
        	MathLabel18 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//RETURN {'line': 211, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Mathpabs:
        Mathpabs :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MathLabel21
        *SP-=1;
        if (RAM[*SP].i!=0){goto MathLabel21;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//neg
        RAM[*SP-1].i = - RAM[*SP -1].i;
        	//RETURN {'line': 220, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto MathLabel22;
        	MathLabel21 :
        	MathLabel22 :
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//RETURN {'line': 225, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Mathpmin:
        Mathpmin :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MathLabel23
        *SP-=1;
        if (RAM[*SP].i!=0){goto MathLabel23;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//RETURN {'line': 233, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto MathLabel24;
        	MathLabel23 :
        	MathLabel24 :
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//RETURN {'line': 238, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Mathpmax:
        Mathpmax :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto MathLabel25
        *SP-=1;
        if (RAM[*SP].i!=0){goto MathLabel25;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//RETURN {'line': 246, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto MathLabel26;
        	MathLabel25 :
        	MathLabel26 :
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//RETURN {'line': 251, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        
//code de VMTranslator/code/Main.vm
	//DEF FUNCTION Mainpmain:
        Mainpmain :
        for (int i=0; i<1;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//CALL PongGamepnewInstance
        
        RAM[*SP].ptr=&&returnaddrMainPongGamepnewInstance0;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&PongGamepnewInstance);
        returnaddrMainPongGamepnewInstance0:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//CALL PongGamepgetInstance
        
        RAM[*SP].ptr=&&returnaddrMainPongGamepgetInstance1;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&PongGamepgetInstance);
        returnaddrMainPongGamepgetInstance1:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//CALL PongGameprun
        
        RAM[*SP].ptr=&&returnaddrMainPongGameprun2;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&PongGameprun);
        returnaddrMainPongGameprun2:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//CALL PongGamepdispose
        
        RAM[*SP].ptr=&&returnaddrMainPongGamepdispose3;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&PongGamepdispose);
        returnaddrMainPongGamepdispose3:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 13, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        
//code de VMTranslator/code/PongGame.vm
	//DEF FUNCTION PongGamepnew:
        PongGamepnew :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 7
        RAM[*SP].i=7;
        *SP+=1;
        	//CALL Memorypalloc
        
        RAM[*SP].ptr=&&returnaddrPongGameMemorypalloc0;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Memorypalloc);
        returnaddrPongGameMemorypalloc0:
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//CALL ScreenpclearScreen
        
        RAM[*SP].ptr=&&returnaddrPongGameScreenpclearScreen1;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&ScreenpclearScreen);
        returnaddrPongGameScreenpclearScreen1:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 50
        RAM[*SP].i=50;
        *SP+=1;
        	//pop this 6
        *SP-=1;
        RAM[*THIS + 6].i =RAM[*SP].i;//poplatt
        	//push constant 230
        RAM[*SP].i=230;
        *SP+=1;
        	//push constant 229
        RAM[*SP].i=229;
        *SP+=1;
        	//push this 6
        RAM[*SP].i=RAM[(*THIS) + 6].i;
        *SP+=1;
        	//push constant 7
        RAM[*SP].i=7;
        *SP+=1;
        	//CALL Batpnew
        
        RAM[*SP].ptr=&&returnaddrPongGameBatpnew2;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 4 - 5;
        *LCL = *SP;
        goto *(&&Batpnew);
        returnaddrPongGameBatpnew2:
        	//pop this 0
        *SP-=1;
        RAM[*THIS + 0].i =RAM[*SP].i;//poplatt
        	//push constant 253
        RAM[*SP].i=253;
        *SP+=1;
        	//push constant 222
        RAM[*SP].i=222;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 511
        RAM[*SP].i=511;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 229
        RAM[*SP].i=229;
        *SP+=1;
        	//CALL Ballpnew
        
        RAM[*SP].ptr=&&returnaddrPongGameBallpnew3;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 6 - 5;
        *LCL = *SP;
        goto *(&&Ballpnew);
        returnaddrPongGameBallpnew3:
        	//pop this 1
        *SP-=1;
        RAM[*THIS + 1].i =RAM[*SP].i;//poplatt
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push constant 400
        RAM[*SP].i=400;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL BallpsetDestination
        
        RAM[*SP].ptr=&&returnaddrPongGameBallpsetDestination4;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 3 - 5;
        *LCL = *SP;
        goto *(&&BallpsetDestination);
        returnaddrPongGameBallpsetDestination4:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 238
        RAM[*SP].i=238;
        *SP+=1;
        	//push constant 511
        RAM[*SP].i=511;
        *SP+=1;
        	//push constant 240
        RAM[*SP].i=240;
        *SP+=1;
        	//CALL ScreenpdrawRectangle
        
        RAM[*SP].ptr=&&returnaddrPongGameScreenpdrawRectangle5;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 4 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawRectangle);
        returnaddrPongGameScreenpdrawRectangle5:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 22
        RAM[*SP].i=22;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpmoveCursor
        
        RAM[*SP].ptr=&&returnaddrPongGameOutputpmoveCursor6;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&OutputpmoveCursor);
        returnaddrPongGameOutputpmoveCursor6:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 10
        RAM[*SP].i=10;
        *SP+=1;
        	//CALL Stringpnew
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpnew7;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringpnew);
        returnaddrPongGameStringpnew7:
        	//push constant 34
        RAM[*SP].i=34;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar8;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar8:
        	//push constant 83
        RAM[*SP].i=83;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar9;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar9:
        	//push constant 99
        RAM[*SP].i=99;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar10;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar10:
        	//push constant 111
        RAM[*SP].i=111;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar11;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar11:
        	//push constant 114
        RAM[*SP].i=114;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar12;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar12:
        	//push constant 101
        RAM[*SP].i=101;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar13;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar13:
        	//push constant 58
        RAM[*SP].i=58;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar14;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar14:
        	//push constant 32
        RAM[*SP].i=32;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar15;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar15:
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar16;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar16:
        	//push constant 34
        RAM[*SP].i=34;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar17;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar17:
        	//CALL OutputpprintString
        
        RAM[*SP].ptr=&&returnaddrPongGameOutputpprintString18;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&OutputpprintString);
        returnaddrPongGameOutputpprintString18:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop this 3
        *SP-=1;
        RAM[*THIS + 3].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop this 4
        *SP-=1;
        RAM[*THIS + 4].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop this 2
        *SP-=1;
        RAM[*THIS + 2].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop this 5
        *SP-=1;
        RAM[*THIS + 5].i =RAM[*SP].i;//poplatt
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//RETURN {'line': 71, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION PongGamepdispose:
        PongGamepdispose :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//CALL Batpdispose
        
        RAM[*SP].ptr=&&returnaddrPongGameBatpdispose19;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Batpdispose);
        returnaddrPongGameBatpdispose19:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//CALL Ballpdispose
        
        RAM[*SP].ptr=&&returnaddrPongGameBallpdispose20;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Ballpdispose);
        returnaddrPongGameBallpdispose20:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL MemorypdeAlloc
        
        RAM[*SP].ptr=&&returnaddrPongGameMemorypdeAlloc21;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&MemorypdeAlloc);
        returnaddrPongGameMemorypdeAlloc21:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 85, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION PongGamepnewInstance:
        PongGamepnewInstance :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//CALL PongGamepnew
        
        RAM[*SP].ptr=&&returnaddrPongGamePongGamepnew22;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&PongGamepnew);
        returnaddrPongGamePongGamepnew22:
        	//pop static 0
        *SP-=1;
        RAM[20].i=RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 90, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION PongGamepgetInstance:
        PongGamepgetInstance :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push static 0
        RAM[*SP].i=RAM[20].i;
        *SP+=1;
        	//RETURN {'line': 93, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION PongGameprun:
        PongGameprun :
        for (int i=0; i<1;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	PongGameLabel1 :
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto PongGameLabel2
        *SP-=1;
        if (RAM[*SP].i!=0){goto PongGameLabel2;}
        	PongGameLabel3 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto PongGameLabel4
        *SP-=1;
        if (RAM[*SP].i!=0){goto PongGameLabel4;}
        	//CALL KeyboardpkeyPressed
        
        RAM[*SP].ptr=&&returnaddrPongGameKeyboardpkeyPressed23;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&KeyboardpkeyPressed);
        returnaddrPongGameKeyboardpkeyPressed23:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//CALL Batpmove
        
        RAM[*SP].ptr=&&returnaddrPongGameBatpmove24;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Batpmove);
        returnaddrPongGameBatpmove24:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL PongGamepmoveBall
        
        RAM[*SP].ptr=&&returnaddrPongGamePongGamepmoveBall25;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&PongGamepmoveBall);
        returnaddrPongGamePongGamepmoveBall25:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 50
        RAM[*SP].i=50;
        *SP+=1;
        	//CALL Syspwait
        
        RAM[*SP].ptr=&&returnaddrPongGameSyspwait26;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Syspwait);
        returnaddrPongGameSyspwait26:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	 goto PongGameLabel3;
        	PongGameLabel4 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 130
        RAM[*SP].i=130;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto PongGameLabel5
        *SP-=1;
        if (RAM[*SP].i!=0){goto PongGameLabel5;}
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//CALL BatpsetDirection
        
        RAM[*SP].ptr=&&returnaddrPongGameBatpsetDirection27;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&BatpsetDirection);
        returnaddrPongGameBatpsetDirection27:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	 goto PongGameLabel6;
        	PongGameLabel5 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 132
        RAM[*SP].i=132;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto PongGameLabel7
        *SP-=1;
        if (RAM[*SP].i!=0){goto PongGameLabel7;}
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//CALL BatpsetDirection
        
        RAM[*SP].ptr=&&returnaddrPongGameBatpsetDirection28;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&BatpsetDirection);
        returnaddrPongGameBatpsetDirection28:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	 goto PongGameLabel8;
        	PongGameLabel7 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 140
        RAM[*SP].i=140;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto PongGameLabel9
        *SP-=1;
        if (RAM[*SP].i!=0){goto PongGameLabel9;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//pop this 3
        *SP-=1;
        RAM[*THIS + 3].i =RAM[*SP].i;//poplatt
        	 goto PongGameLabel10;
        	PongGameLabel9 :
        	PongGameLabel10 :
        	PongGameLabel8 :
        	PongGameLabel6 :
        	PongGameLabel11 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto PongGameLabel12
        *SP-=1;
        if (RAM[*SP].i!=0){goto PongGameLabel12;}
        	//CALL KeyboardpkeyPressed
        
        RAM[*SP].ptr=&&returnaddrPongGameKeyboardpkeyPressed29;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&KeyboardpkeyPressed);
        returnaddrPongGameKeyboardpkeyPressed29:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//CALL Batpmove
        
        RAM[*SP].ptr=&&returnaddrPongGameBatpmove30;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Batpmove);
        returnaddrPongGameBatpmove30:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[3+0].i;
        *SP+=1;
        	//CALL PongGamepmoveBall
        
        RAM[*SP].ptr=&&returnaddrPongGamePongGamepmoveBall31;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&PongGamepmoveBall);
        returnaddrPongGamePongGamepmoveBall31:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 50
        RAM[*SP].i=50;
        *SP+=1;
        	//CALL Syspwait
        
        RAM[*SP].ptr=&&returnaddrPongGameSyspwait32;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Syspwait);
        returnaddrPongGameSyspwait32:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	 goto PongGameLabel11;
        	PongGameLabel12 :
        	 goto PongGameLabel1;
        	PongGameLabel2 :
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto PongGameLabel13
        *SP-=1;
        if (RAM[*SP].i!=0){goto PongGameLabel13;}
        	//push constant 10
        RAM[*SP].i=10;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//CALL OutputpmoveCursor
        
        RAM[*SP].ptr=&&returnaddrPongGameOutputpmoveCursor33;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&OutputpmoveCursor);
        returnaddrPongGameOutputpmoveCursor33:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 11
        RAM[*SP].i=11;
        *SP+=1;
        	//CALL Stringpnew
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpnew34;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringpnew);
        returnaddrPongGameStringpnew34:
        	//push constant 34
        RAM[*SP].i=34;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar35;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar35:
        	//push constant 71
        RAM[*SP].i=71;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar36;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar36:
        	//push constant 97
        RAM[*SP].i=97;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar37;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar37:
        	//push constant 109
        RAM[*SP].i=109;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar38;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar38:
        	//push constant 101
        RAM[*SP].i=101;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar39;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar39:
        	//push constant 32
        RAM[*SP].i=32;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar40;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar40:
        	//push constant 79
        RAM[*SP].i=79;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar41;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar41:
        	//push constant 118
        RAM[*SP].i=118;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar42;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar42:
        	//push constant 101
        RAM[*SP].i=101;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar43;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar43:
        	//push constant 114
        RAM[*SP].i=114;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar44;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar44:
        	//push constant 34
        RAM[*SP].i=34;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrPongGameStringpappendChar45;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrPongGameStringpappendChar45:
        	//CALL OutputpprintString
        
        RAM[*SP].ptr=&&returnaddrPongGameOutputpprintString46;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&OutputpprintString);
        returnaddrPongGameOutputpprintString46:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	 goto PongGameLabel14;
        	PongGameLabel13 :
        	PongGameLabel14 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 221, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION PongGamepmoveBall:
        PongGamepmoveBall :
        for (int i=0; i<5;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[3 + 0].i =RAM[*SP].i;//poptemp
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//CALL Ballpmove
        
        RAM[*SP].ptr=&&returnaddrPongGameBallpmove47;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Ballpmove);
        returnaddrPongGameBallpmove47:
        	//pop this 2
        *SP-=1;
        RAM[*THIS + 2].i =RAM[*SP].i;//poplatt
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//push this 5
        RAM[*SP].i=RAM[(*THIS) + 5].i;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto PongGameLabel15
        *SP-=1;
        if (RAM[*SP].i!=0){goto PongGameLabel15;}
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//pop this 5
        *SP-=1;
        RAM[*THIS + 5].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//CALL BatpgetLeft
        
        RAM[*SP].ptr=&&returnaddrPongGameBatpgetLeft48;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&BatpgetLeft);
        returnaddrPongGameBatpgetLeft48:
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//CALL BatpgetRight
        
        RAM[*SP].ptr=&&returnaddrPongGameBatpgetRight49;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&BatpgetRight);
        returnaddrPongGameBatpgetRight49:
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//CALL BallpgetLeft
        
        RAM[*SP].ptr=&&returnaddrPongGameBallpgetLeft50;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&BallpgetLeft);
        returnaddrPongGameBallpgetLeft50:
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//CALL BallpgetRight
        
        RAM[*SP].ptr=&&returnaddrPongGameBallpgetRight51;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&BallpgetRight);
        returnaddrPongGameBallpgetRight51:
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	//push this 2
        RAM[*SP].i=RAM[(*THIS) + 2].i;
        *SP+=1;
        	//push constant 4
        RAM[*SP].i=4;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto PongGameLabel17
        *SP-=1;
        if (RAM[*SP].i!=0){goto PongGameLabel17;}
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//or
        RAM[*SP-2].i=RAM[*SP-2].i | RAM[*SP-1].i;
        *SP-=1;
        	//pop this 3
        *SP-=1;
        RAM[*THIS + 3].i =RAM[*SP].i;//poplatt
        	//push this 3
        RAM[*SP].i=RAM[(*THIS) + 3].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto PongGameLabel19
        *SP-=1;
        if (RAM[*SP].i!=0){goto PongGameLabel19;}
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 10
        RAM[*SP].i=10;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto PongGameLabel21
        *SP-=1;
        if (RAM[*SP].i!=0){goto PongGameLabel21;}
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//neg
        RAM[*SP-1].i = - RAM[*SP -1].i;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto PongGameLabel22;
        	PongGameLabel21 :
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//push constant 10
        RAM[*SP].i=10;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto PongGameLabel23
        *SP-=1;
        if (RAM[*SP].i!=0){goto PongGameLabel23;}
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto PongGameLabel24;
        	PongGameLabel23 :
        	PongGameLabel24 :
        	PongGameLabel22 :
        	//push this 6
        RAM[*SP].i=RAM[(*THIS) + 6].i;
        *SP+=1;
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop this 6
        *SP-=1;
        RAM[*THIS + 6].i =RAM[*SP].i;//poplatt
        	//push this 0
        RAM[*SP].i=RAM[(*THIS) + 0].i;
        *SP+=1;
        	//push this 6
        RAM[*SP].i=RAM[(*THIS) + 6].i;
        *SP+=1;
        	//CALL BatpsetWidth
        
        RAM[*SP].ptr=&&returnaddrPongGameBatpsetWidth52;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&BatpsetWidth);
        returnaddrPongGameBatpsetWidth52:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push this 4
        RAM[*SP].i=RAM[(*THIS) + 4].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop this 4
        *SP-=1;
        RAM[*THIS + 4].i =RAM[*SP].i;//poplatt
        	//push constant 22
        RAM[*SP].i=22;
        *SP+=1;
        	//push constant 7
        RAM[*SP].i=7;
        *SP+=1;
        	//CALL OutputpmoveCursor
        
        RAM[*SP].ptr=&&returnaddrPongGameOutputpmoveCursor53;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&OutputpmoveCursor);
        returnaddrPongGameOutputpmoveCursor53:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push this 4
        RAM[*SP].i=RAM[(*THIS) + 4].i;
        *SP+=1;
        	//CALL OutputpprintInt
        
        RAM[*SP].ptr=&&returnaddrPongGameOutputpprintInt54;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&OutputpprintInt);
        returnaddrPongGameOutputpprintInt54:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	 goto PongGameLabel20;
        	PongGameLabel19 :
        	PongGameLabel20 :
        	 goto PongGameLabel18;
        	PongGameLabel17 :
        	PongGameLabel18 :
        	//push this 1
        RAM[*SP].i=RAM[(*THIS) + 1].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//CALL Ballpbounce
        
        RAM[*SP].ptr=&&returnaddrPongGameBallpbounce55;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Ballpbounce);
        returnaddrPongGameBallpbounce55:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	 goto PongGameLabel16;
        	PongGameLabel15 :
        	PongGameLabel16 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 329, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        
//code de VMTranslator/code/Screen.vm
	//DEF FUNCTION Screenpinit:
        Screenpinit :
        for (int i=0; i<2;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 16384
        RAM[*SP].i=16384;
        *SP+=1;
        	//pop static 0
        *SP-=1;
        RAM[21].i=RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//pop static 2
        *SP-=1;
        RAM[22].i=RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//CALL Arraypnew
        
        RAM[*SP].ptr=&&returnaddrScreenArraypnew0;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Arraypnew);
        returnaddrScreenArraypnew0:
        	//pop static 1
        *SP-=1;
        RAM[23].i=RAM[*SP].i;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	ScreenLabel1 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel2
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel2;}
        	//push static 1
        RAM[*SP].i=RAM[23].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel1;
        	ScreenLabel2 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 39, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION ScreenpclearScreen:
        ScreenpclearScreen :
        for (int i=0; i<1;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	ScreenLabel3 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 8193
        RAM[*SP].i=8193;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel4
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel4;}
        	//push static 0
        RAM[*SP].i=RAM[21].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel3;
        	ScreenLabel4 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 64, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION ScreenpsetColor:
        ScreenpsetColor :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop static 2
        *SP-=1;
        RAM[22].i=RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 69, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION ScreenpdrawPixel:
        ScreenpdrawPixel :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 511
        RAM[*SP].i=511;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//or
        RAM[*SP-2].i=RAM[*SP-2].i | RAM[*SP-1].i;
        *SP-=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//or
        RAM[*SP-2].i=RAM[*SP-2].i | RAM[*SP-1].i;
        *SP-=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 255
        RAM[*SP].i=255;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//or
        RAM[*SP-2].i=RAM[*SP-2].i | RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel5
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel5;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 89, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto ScreenLabel6;
        	ScreenLabel5 :
        	ScreenLabel6 :
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 32
        RAM[*SP].i=32;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrScreenMathpmultiply1;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrScreenMathpmultiply1:
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrScreenMathpdivide2;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrScreenMathpdivide2:
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push static 1
        RAM[*SP].i=RAM[23].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrScreenMathpdivide3;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrScreenMathpdivide3:
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrScreenMathpmultiply4;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrScreenMathpmultiply4:
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//CALL ScreenpdrawIndexMask
        
        RAM[*SP].ptr=&&returnaddrScreenScreenpdrawIndexMask5;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawIndexMask);
        returnaddrScreenScreenpdrawIndexMask5:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 114, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION ScreenpdrawIndexMask:
        ScreenpdrawIndexMask :
        for (int i=0; i<1;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push static 0
        RAM[*SP].i=RAM[21].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push static 2
        RAM[*SP].i=RAM[22].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel7
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel7;}
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//or
        RAM[*SP-2].i=RAM[*SP-2].i | RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel8;
        	ScreenLabel7 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	ScreenLabel8 :
        	//push static 0
        RAM[*SP].i=RAM[21].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 146, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION ScreenpdrawLine:
        ScreenpdrawLine :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push argument 3
        RAM[*SP].i=RAM[(*ARG) + 3].i;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel9
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel9;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//CALL ScreenpdrawPixel
        
        RAM[*SP].ptr=&&returnaddrScreenScreenpdrawPixel6;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawPixel);
        returnaddrScreenScreenpdrawPixel6:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 162, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto ScreenLabel10;
        	ScreenLabel9 :
        	ScreenLabel10 :
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel11
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel11;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push argument 3
        RAM[*SP].i=RAM[(*ARG) + 3].i;
        *SP+=1;
        	//CALL ScreenpdrawVerticalLine
        
        RAM[*SP].ptr=&&returnaddrScreenScreenpdrawVerticalLine7;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 3 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawVerticalLine);
        returnaddrScreenScreenpdrawVerticalLine7:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 177, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto ScreenLabel12;
        	ScreenLabel11 :
        	ScreenLabel12 :
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push argument 3
        RAM[*SP].i=RAM[(*ARG) + 3].i;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel13
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel13;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//CALL ScreenpdrawHorizontalLine
        
        RAM[*SP].ptr=&&returnaddrScreenScreenpdrawHorizontalLine8;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 3 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawHorizontalLine);
        returnaddrScreenScreenpdrawHorizontalLine8:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 192, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto ScreenLabel14;
        	ScreenLabel13 :
        	ScreenLabel14 :
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//push argument 3
        RAM[*SP].i=RAM[(*ARG) + 3].i;
        *SP+=1;
        	//CALL ScreenpdrawDiagonalLine
        
        RAM[*SP].ptr=&&returnaddrScreenScreenpdrawDiagonalLine9;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 4 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawDiagonalLine);
        returnaddrScreenScreenpdrawDiagonalLine9:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 203, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION ScreenpdrawVerticalLine:
        ScreenpdrawVerticalLine :
        for (int i=0; i<2;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 511
        RAM[*SP].i=511;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//or
        RAM[*SP-2].i=RAM[*SP-2].i | RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel15
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel15;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 215, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto ScreenLabel16;
        	ScreenLabel15 :
        	ScreenLabel16 :
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel17
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel17;}
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//pop argument 1
        *SP-=1;
        RAM[*ARG + 1].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//pop argument 2
        *SP-=1;
        RAM[*ARG + 2].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel18;
        	ScreenLabel17 :
        	ScreenLabel18 :
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel19
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel19;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop argument 1
        *SP-=1;
        RAM[*ARG + 1].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel20;
        	ScreenLabel19 :
        	ScreenLabel20 :
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//push constant 255
        RAM[*SP].i=255;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel21
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel21;}
        	//push constant 255
        RAM[*SP].i=255;
        *SP+=1;
        	//pop argument 2
        *SP-=1;
        RAM[*ARG + 2].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel22;
        	ScreenLabel21 :
        	ScreenLabel22 :
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrScreenMathpdivide10;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrScreenMathpdivide10:
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 32
        RAM[*SP].i=32;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrScreenMathpmultiply11;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrScreenMathpmultiply11:
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push static 1
        RAM[*SP].i=RAM[23].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrScreenMathpdivide12;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrScreenMathpdivide12:
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrScreenMathpmultiply13;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrScreenMathpmultiply13:
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	ScreenLabel23 :
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel24
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel24;}
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//CALL ScreenpdrawIndexMask
        
        RAM[*SP].ptr=&&returnaddrScreenScreenpdrawIndexMask14;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawIndexMask);
        returnaddrScreenScreenpdrawIndexMask14:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop argument 1
        *SP-=1;
        RAM[*ARG + 1].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 32
        RAM[*SP].i=32;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel23;
        	ScreenLabel24 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 295, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION ScreenpdrawHorizontalLine:
        ScreenpdrawHorizontalLine :
        for (int i=0; i<6;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//push constant 255
        RAM[*SP].i=255;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//or
        RAM[*SP-2].i=RAM[*SP-2].i | RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel25
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel25;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 307, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	 goto ScreenLabel26;
        	ScreenLabel25 :
        	ScreenLabel26 :
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel27
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel27;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//pop argument 0
        *SP-=1;
        RAM[*ARG + 0].i =RAM[*SP].i;//poplatt
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//pop argument 1
        *SP-=1;
        RAM[*ARG + 1].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel28;
        	ScreenLabel27 :
        	ScreenLabel28 :
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel29
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel29;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop argument 0
        *SP-=1;
        RAM[*ARG + 0].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel30;
        	ScreenLabel29 :
        	ScreenLabel30 :
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 511
        RAM[*SP].i=511;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel31
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel31;}
        	//push constant 511
        RAM[*SP].i=511;
        *SP+=1;
        	//pop argument 1
        *SP-=1;
        RAM[*ARG + 1].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel32;
        	ScreenLabel31 :
        	ScreenLabel32 :
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//push constant 32
        RAM[*SP].i=32;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrScreenMathpmultiply15;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrScreenMathpmultiply15:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrScreenMathpdivide16;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrScreenMathpdivide16:
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrScreenMathpdivide17;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrScreenMathpdivide17:
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	ScreenLabel33 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel34
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel34;}
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel35
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel35;}
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//neg
        RAM[*SP-1].i = - RAM[*SP -1].i;
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel36;
        	ScreenLabel35 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	//push constant 15
        RAM[*SP].i=15;
        *SP+=1;
        	//pop local 5
        *SP-=1;
        RAM[*LCL + 5].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel37
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel37;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrScreenMathpdivide18;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrScreenMathpdivide18:
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrScreenMathpmultiply19;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrScreenMathpmultiply19:
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel38;
        	ScreenLabel37 :
        	ScreenLabel38 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel39
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel39;}
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrScreenMathpdivide20;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrScreenMathpdivide20:
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrScreenMathpmultiply21;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrScreenMathpmultiply21:
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop local 5
        *SP-=1;
        RAM[*LCL + 5].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel40;
        	ScreenLabel39 :
        	ScreenLabel40 :
        	ScreenLabel41 :
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//push local 5
        RAM[*SP].i=RAM[(*LCL) + 5].i;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel42
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel42;}
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push static 1
        RAM[*SP].i=RAM[23].i;
        *SP+=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel41;
        	ScreenLabel42 :
        	ScreenLabel36 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//CALL ScreenpdrawIndexMask
        
        RAM[*SP].ptr=&&returnaddrScreenScreenpdrawIndexMask22;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawIndexMask);
        returnaddrScreenScreenpdrawIndexMask22:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel33;
        	ScreenLabel34 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 455, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION ScreenpdrawDiagonalLine:
        ScreenpdrawDiagonalLine :
        for (int i=0; i<6;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel43
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel43;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop local 5
        *SP-=1;
        RAM[*LCL + 5].i =RAM[*SP].i;//poplatt
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//pop argument 0
        *SP-=1;
        RAM[*ARG + 0].i =RAM[*SP].i;//poplatt
        	//push local 5
        RAM[*SP].i=RAM[(*LCL) + 5].i;
        *SP+=1;
        	//pop argument 2
        *SP-=1;
        RAM[*ARG + 2].i =RAM[*SP].i;//poplatt
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//pop local 5
        *SP-=1;
        RAM[*LCL + 5].i =RAM[*SP].i;//poplatt
        	//push argument 3
        RAM[*SP].i=RAM[(*ARG) + 3].i;
        *SP+=1;
        	//pop argument 1
        *SP-=1;
        RAM[*ARG + 1].i =RAM[*SP].i;//poplatt
        	//push local 5
        RAM[*SP].i=RAM[(*LCL) + 5].i;
        *SP+=1;
        	//pop argument 3
        *SP-=1;
        RAM[*ARG + 3].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel44;
        	ScreenLabel43 :
        	ScreenLabel44 :
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push argument 3
        RAM[*SP].i=RAM[(*ARG) + 3].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel45
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel45;}
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//neg
        RAM[*SP-1].i = - RAM[*SP -1].i;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel46;
        	ScreenLabel45 :
        	ScreenLabel46 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 5
        *SP-=1;
        RAM[*LCL + 5].i =RAM[*SP].i;//poplatt
        	ScreenLabel47 :
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//neg
        RAM[*SP-1].i = - RAM[*SP -1].i;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//or
        RAM[*SP-2].i=RAM[*SP-2].i | RAM[*SP-1].i;
        *SP-=1;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel48
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel48;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//CALL ScreenpdrawPixel
        
        RAM[*SP].ptr=&&returnaddrScreenScreenpdrawPixel23;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawPixel);
        returnaddrScreenScreenpdrawPixel23:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push local 5
        RAM[*SP].i=RAM[(*LCL) + 5].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel49
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel49;}
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	//push local 5
        RAM[*SP].i=RAM[(*LCL) + 5].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrScreenMathpmultiply24;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrScreenMathpmultiply24:
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 5
        *SP-=1;
        RAM[*LCL + 5].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel50;
        	ScreenLabel49 :
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	//push local 5
        RAM[*SP].i=RAM[(*LCL) + 5].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop local 5
        *SP-=1;
        RAM[*LCL + 5].i =RAM[*SP].i;//poplatt
        	ScreenLabel50 :
        	 goto ScreenLabel47;
        	ScreenLabel48 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 563, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION ScreenpdrawRectangle:
        ScreenpdrawRectangle :
        for (int i=0; i<1;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 3
        RAM[*SP].i=RAM[(*ARG) + 3].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel51
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel51;}
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push argument 3
        RAM[*SP].i=RAM[(*ARG) + 3].i;
        *SP+=1;
        	//pop argument 1
        *SP-=1;
        RAM[*ARG + 1].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//pop argument 3
        *SP-=1;
        RAM[*ARG + 3].i =RAM[*SP].i;//poplatt
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//pop argument 0
        *SP-=1;
        RAM[*ARG + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//pop argument 2
        *SP-=1;
        RAM[*ARG + 2].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel52;
        	ScreenLabel51 :
        	ScreenLabel52 :
        	ScreenLabel53 :
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push argument 3
        RAM[*SP].i=RAM[(*ARG) + 3].i;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel54
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel54;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//CALL ScreenpdrawHorizontalLine
        
        RAM[*SP].ptr=&&returnaddrScreenScreenpdrawHorizontalLine25;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 3 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawHorizontalLine);
        returnaddrScreenScreenpdrawHorizontalLine25:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop argument 1
        *SP-=1;
        RAM[*ARG + 1].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel53;
        	ScreenLabel54 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 604, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION ScreenpdrawCircle:
        ScreenpdrawCircle :
        for (int i=0; i<5;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//CALL ScreenpdrawHorizontalLine
        
        RAM[*SP].ptr=&&returnaddrScreenScreenpdrawHorizontalLine26;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 3 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawHorizontalLine);
        returnaddrScreenScreenpdrawHorizontalLine26:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrScreenMathpmultiply27;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrScreenMathpmultiply27:
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	ScreenLabel55 :
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto ScreenLabel56
        *SP-=1;
        if (RAM[*SP].i!=0){goto ScreenLabel56;}
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrScreenMathpmultiply28;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrScreenMathpmultiply28:
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//CALL Mathpsqrt
        
        RAM[*SP].ptr=&&returnaddrScreenMathpsqrt29;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Mathpsqrt);
        returnaddrScreenMathpsqrt29:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//CALL ScreenpdrawHorizontalLine
        
        RAM[*SP].ptr=&&returnaddrScreenScreenpdrawHorizontalLine30;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 3 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawHorizontalLine);
        returnaddrScreenScreenpdrawHorizontalLine30:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//CALL ScreenpdrawHorizontalLine
        
        RAM[*SP].ptr=&&returnaddrScreenScreenpdrawHorizontalLine31;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 3 - 5;
        *LCL = *SP;
        goto *(&&ScreenpdrawHorizontalLine);
        returnaddrScreenScreenpdrawHorizontalLine31:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	 goto ScreenLabel55;
        	ScreenLabel56 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 664, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        
//code de VMTranslator/code/Output.vm
	//DEF FUNCTION Outputpinit:
        Outputpinit :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 16384
        RAM[*SP].i=16384;
        *SP+=1;
        	//pop static 1
        *SP-=1;
        RAM[24].i=RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop static 3
        *SP-=1;
        RAM[25].i=RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop static 4
        *SP-=1;
        RAM[26].i=RAM[*SP].i;
        	//push constant 96
        RAM[*SP].i=96;
        *SP+=1;
        	//CALL Arraypnew
        
        RAM[*SP].ptr=&&returnaddrOutputArraypnew0;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Arraypnew);
        returnaddrOutputArraypnew0:
        	//pop static 0
        *SP-=1;
        RAM[27].i=RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop static 2
        *SP-=1;
        RAM[28].i=RAM[*SP].i;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap1;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap1:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap2;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap2:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap3;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap3:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 54
        RAM[*SP].i=54;
        *SP+=1;
        	//push constant 54
        RAM[*SP].i=54;
        *SP+=1;
        	//push constant 20
        RAM[*SP].i=20;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap4;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap4:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 18
        RAM[*SP].i=18;
        *SP+=1;
        	//push constant 18
        RAM[*SP].i=18;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 18
        RAM[*SP].i=18;
        *SP+=1;
        	//push constant 18
        RAM[*SP].i=18;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 18
        RAM[*SP].i=18;
        *SP+=1;
        	//push constant 18
        RAM[*SP].i=18;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap5;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap5:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap6;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap6:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 35
        RAM[*SP].i=35;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 49
        RAM[*SP].i=49;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap7;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap7:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 54
        RAM[*SP].i=54;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 54
        RAM[*SP].i=54;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap8;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap8:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap9;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap9:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap10;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap10:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap11;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap11:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap12;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap12:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap13;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap13:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap14;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap14:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap15;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap15:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap16;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap16:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 32
        RAM[*SP].i=32;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap17;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap17:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap18;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap18:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 14
        RAM[*SP].i=14;
        *SP+=1;
        	//push constant 15
        RAM[*SP].i=15;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap19;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap19:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap20;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap20:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 28
        RAM[*SP].i=28;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap21;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap21:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 16
        RAM[*SP].i=16;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 28
        RAM[*SP].i=28;
        *SP+=1;
        	//push constant 26
        RAM[*SP].i=26;
        *SP+=1;
        	//push constant 25
        RAM[*SP].i=25;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 60
        RAM[*SP].i=60;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap22;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap22:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 31
        RAM[*SP].i=31;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap23;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap23:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 28
        RAM[*SP].i=28;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 31
        RAM[*SP].i=31;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap24;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap24:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 49
        RAM[*SP].i=49;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap25;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap25:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap26;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap26:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 62
        RAM[*SP].i=62;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 14
        RAM[*SP].i=14;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap27;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap27:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap28;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap28:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap29;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap29:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap30;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap30:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap31;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap31:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap32;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap32:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap33;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap33:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 59
        RAM[*SP].i=59;
        *SP+=1;
        	//push constant 59
        RAM[*SP].i=59;
        *SP+=1;
        	//push constant 59
        RAM[*SP].i=59;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap34;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap34:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap35;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap35:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 31
        RAM[*SP].i=31;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 31
        RAM[*SP].i=31;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 31
        RAM[*SP].i=31;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap36;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap36:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 28
        RAM[*SP].i=28;
        *SP+=1;
        	//push constant 54
        RAM[*SP].i=54;
        *SP+=1;
        	//push constant 35
        RAM[*SP].i=35;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 35
        RAM[*SP].i=35;
        *SP+=1;
        	//push constant 54
        RAM[*SP].i=54;
        *SP+=1;
        	//push constant 28
        RAM[*SP].i=28;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap37;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap37:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 15
        RAM[*SP].i=15;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 15
        RAM[*SP].i=15;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap38;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap38:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 35
        RAM[*SP].i=35;
        *SP+=1;
        	//push constant 11
        RAM[*SP].i=11;
        *SP+=1;
        	//push constant 15
        RAM[*SP].i=15;
        *SP+=1;
        	//push constant 11
        RAM[*SP].i=11;
        *SP+=1;
        	//push constant 35
        RAM[*SP].i=35;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap39;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap39:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 35
        RAM[*SP].i=35;
        *SP+=1;
        	//push constant 11
        RAM[*SP].i=11;
        *SP+=1;
        	//push constant 15
        RAM[*SP].i=15;
        *SP+=1;
        	//push constant 11
        RAM[*SP].i=11;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap40;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap40:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 28
        RAM[*SP].i=28;
        *SP+=1;
        	//push constant 54
        RAM[*SP].i=54;
        *SP+=1;
        	//push constant 35
        RAM[*SP].i=35;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 59
        RAM[*SP].i=59;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 54
        RAM[*SP].i=54;
        *SP+=1;
        	//push constant 44
        RAM[*SP].i=44;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap41;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap41:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap42;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap42:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap43;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap43:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 60
        RAM[*SP].i=60;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 14
        RAM[*SP].i=14;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap44;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap44:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 15
        RAM[*SP].i=15;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap45;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap45:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 35
        RAM[*SP].i=35;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap46;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap46:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 33
        RAM[*SP].i=33;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap47;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap47:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 55
        RAM[*SP].i=55;
        *SP+=1;
        	//push constant 55
        RAM[*SP].i=55;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 59
        RAM[*SP].i=59;
        *SP+=1;
        	//push constant 59
        RAM[*SP].i=59;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap48;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap48:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap49;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap49:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 31
        RAM[*SP].i=31;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 31
        RAM[*SP].i=31;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap50;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap50:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 59
        RAM[*SP].i=59;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap51;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap51:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 31
        RAM[*SP].i=31;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 31
        RAM[*SP].i=31;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap52;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap52:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 28
        RAM[*SP].i=28;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap53;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap53:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 45
        RAM[*SP].i=45;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap54;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap54:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap55;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap55:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap56;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap56:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 18
        RAM[*SP].i=18;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap57;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap57:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap58;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap58:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap59;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap59:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 49
        RAM[*SP].i=49;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 35
        RAM[*SP].i=35;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap60;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap60:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap61;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap61:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 32
        RAM[*SP].i=32;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap62;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap62:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap63;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap63:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 8
        RAM[*SP].i=8;
        *SP+=1;
        	//push constant 28
        RAM[*SP].i=28;
        *SP+=1;
        	//push constant 54
        RAM[*SP].i=54;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap64;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap64:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap65;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap65:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap66;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap66:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 14
        RAM[*SP].i=14;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 54
        RAM[*SP].i=54;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap67;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap67:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 15
        RAM[*SP].i=15;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap68;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap68:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap69;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap69:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 60
        RAM[*SP].i=60;
        *SP+=1;
        	//push constant 54
        RAM[*SP].i=54;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap70;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap70:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap71;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap71:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 28
        RAM[*SP].i=28;
        *SP+=1;
        	//push constant 54
        RAM[*SP].i=54;
        *SP+=1;
        	//push constant 38
        RAM[*SP].i=38;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 15
        RAM[*SP].i=15;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 15
        RAM[*SP].i=15;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap72;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap72:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 62
        RAM[*SP].i=62;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap73;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap73:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 55
        RAM[*SP].i=55;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap74;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap74:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 14
        RAM[*SP].i=14;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap75;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap75:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 56
        RAM[*SP].i=56;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap76;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap76:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 15
        RAM[*SP].i=15;
        *SP+=1;
        	//push constant 15
        RAM[*SP].i=15;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap77;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap77:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 14
        RAM[*SP].i=14;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap78;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap78:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 29
        RAM[*SP].i=29;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 43
        RAM[*SP].i=43;
        *SP+=1;
        	//push constant 43
        RAM[*SP].i=43;
        *SP+=1;
        	//push constant 43
        RAM[*SP].i=43;
        *SP+=1;
        	//push constant 43
        RAM[*SP].i=43;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap79;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap79:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 29
        RAM[*SP].i=29;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap80;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap80:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap81;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap81:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 31
        RAM[*SP].i=31;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap82;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap82:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 62
        RAM[*SP].i=62;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap83;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap83:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 29
        RAM[*SP].i=29;
        *SP+=1;
        	//push constant 55
        RAM[*SP].i=55;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//push constant 7
        RAM[*SP].i=7;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap84;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap84:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap85;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap85:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 4
        RAM[*SP].i=4;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 15
        RAM[*SP].i=15;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 54
        RAM[*SP].i=54;
        *SP+=1;
        	//push constant 28
        RAM[*SP].i=28;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap86;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap86:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 54
        RAM[*SP].i=54;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap87;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap87:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap88;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap88:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 18
        RAM[*SP].i=18;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap89;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap89:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 30
        RAM[*SP].i=30;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap90;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap90:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 62
        RAM[*SP].i=62;
        *SP+=1;
        	//push constant 48
        RAM[*SP].i=48;
        *SP+=1;
        	//push constant 24
        RAM[*SP].i=24;
        *SP+=1;
        	//push constant 15
        RAM[*SP].i=15;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap91;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap91:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 27
        RAM[*SP].i=27;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//push constant 51
        RAM[*SP].i=51;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap92;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap92:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 56
        RAM[*SP].i=56;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 7
        RAM[*SP].i=7;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 56
        RAM[*SP].i=56;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap93;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap93:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap94;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap94:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 7
        RAM[*SP].i=7;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 56
        RAM[*SP].i=56;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 12
        RAM[*SP].i=12;
        *SP+=1;
        	//push constant 7
        RAM[*SP].i=7;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap95;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap95:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 38
        RAM[*SP].i=38;
        *SP+=1;
        	//push constant 45
        RAM[*SP].i=45;
        *SP+=1;
        	//push constant 25
        RAM[*SP].i=25;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpappendMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpappendMap96;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 10 - 5;
        *LCL = *SP;
        goto *(&&OutputpappendMap);
        returnaddrOutputOutputpappendMap96:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 1166, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION OutputpmoveCursor:
        OutputpmoveCursor :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop static 3
        *SP-=1;
        RAM[25].i=RAM[*SP].i;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//pop static 4
        *SP-=1;
        RAM[26].i=RAM[*SP].i;
        	//push static 4
        RAM[*SP].i=RAM[26].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto OutputLabel1
        *SP-=1;
        if (RAM[*SP].i!=0){goto OutputLabel1;}
        	//push constant 64
        RAM[*SP].i=64;
        *SP+=1;
        	//push static 4
        RAM[*SP].i=RAM[26].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop static 4
        *SP-=1;
        RAM[26].i=RAM[*SP].i;
        	//push static 3
        RAM[*SP].i=RAM[25].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop static 3
        *SP-=1;
        RAM[25].i=RAM[*SP].i;
        	 goto OutputLabel2;
        	OutputLabel1 :
        	OutputLabel2 :
        	//push static 4
        RAM[*SP].i=RAM[26].i;
        *SP+=1;
        	//push constant 63
        RAM[*SP].i=63;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto OutputLabel3
        *SP-=1;
        if (RAM[*SP].i!=0){goto OutputLabel3;}
        	//push static 4
        RAM[*SP].i=RAM[26].i;
        *SP+=1;
        	//push constant 64
        RAM[*SP].i=64;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop static 4
        *SP-=1;
        RAM[26].i=RAM[*SP].i;
        	//push static 3
        RAM[*SP].i=RAM[25].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop static 3
        *SP-=1;
        RAM[25].i=RAM[*SP].i;
        	 goto OutputLabel4;
        	OutputLabel3 :
        	OutputLabel4 :
        	//push static 3
        RAM[*SP].i=RAM[25].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto OutputLabel5
        *SP-=1;
        if (RAM[*SP].i!=0){goto OutputLabel5;}
        	//push constant 23
        RAM[*SP].i=23;
        *SP+=1;
        	//push static 3
        RAM[*SP].i=RAM[25].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop static 3
        *SP-=1;
        RAM[25].i=RAM[*SP].i;
        	 goto OutputLabel6;
        	OutputLabel5 :
        	OutputLabel6 :
        	//push static 3
        RAM[*SP].i=RAM[25].i;
        *SP+=1;
        	//push constant 22
        RAM[*SP].i=22;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto OutputLabel7
        *SP-=1;
        if (RAM[*SP].i!=0){goto OutputLabel7;}
        	//push static 3
        RAM[*SP].i=RAM[25].i;
        *SP+=1;
        	//push constant 23
        RAM[*SP].i=23;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//pop static 3
        *SP-=1;
        RAM[25].i=RAM[*SP].i;
        	 goto OutputLabel8;
        	OutputLabel7 :
        	OutputLabel8 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 1229, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION OutputpprintChar:
        OutputpprintChar :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 32
        RAM[*SP].i=32;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 126
        RAM[*SP].i=126;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//or
        RAM[*SP-2].i=RAM[*SP-2].i | RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto OutputLabel9
        *SP-=1;
        if (RAM[*SP].i!=0){goto OutputLabel9;}
        	//push constant 31
        RAM[*SP].i=31;
        *SP+=1;
        	//pop argument 0
        *SP-=1;
        RAM[*ARG + 0].i =RAM[*SP].i;//poplatt
        	 goto OutputLabel10;
        	OutputLabel9 :
        	OutputLabel10 :
        	//push static 0
        RAM[*SP].i=RAM[27].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push constant 31
        RAM[*SP].i=31;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//CALL OutputpprintCharMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpprintCharMap97;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&OutputpprintCharMap);
        returnaddrOutputOutputpprintCharMap97:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push static 3
        RAM[*SP].i=RAM[25].i;
        *SP+=1;
        	//push static 4
        RAM[*SP].i=RAM[26].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//CALL OutputpmoveCursor
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpmoveCursor98;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&OutputpmoveCursor);
        returnaddrOutputOutputpmoveCursor98:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 1261, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION OutputpprintCharMap:
        OutputpprintCharMap :
        for (int i=0; i<5;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push static 3
        RAM[*SP].i=RAM[25].i;
        *SP+=1;
        	//push constant 11
        RAM[*SP].i=11;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrOutputMathpmultiply99;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrOutputMathpmultiply99:
        	//push constant 32
        RAM[*SP].i=32;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrOutputMathpmultiply100;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrOutputMathpmultiply100:
        	//push static 4
        RAM[*SP].i=RAM[26].i;
        *SP+=1;
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//CALL Mathpdivide
        
        RAM[*SP].ptr=&&returnaddrOutputMathpdivide101;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpdivide);
        returnaddrOutputMathpdivide101:
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push static 4
        RAM[*SP].i=RAM[26].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	OutputLabel11 :
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 11
        RAM[*SP].i=11;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto OutputLabel12
        *SP-=1;
        if (RAM[*SP].i!=0){goto OutputLabel12;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	//push static 1
        RAM[*SP].i=RAM[24].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto OutputLabel13
        *SP-=1;
        if (RAM[*SP].i!=0){goto OutputLabel13;}
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//push constant 256
        RAM[*SP].i=256;
        *SP+=1;
        	//neg
        RAM[*SP-1].i = - RAM[*SP -1].i;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//or
        RAM[*SP-2].i=RAM[*SP-2].i | RAM[*SP-1].i;
        *SP-=1;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	 goto OutputLabel14;
        	OutputLabel13 :
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//push constant 255
        RAM[*SP].i=255;
        *SP+=1;
        	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push constant 256
        RAM[*SP].i=256;
        *SP+=1;
        	//CALL Mathpmultiply
        
        RAM[*SP].ptr=&&returnaddrOutputMathpmultiply102;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&Mathpmultiply);
        returnaddrOutputMathpmultiply102:
        	//or
        RAM[*SP-2].i=RAM[*SP-2].i | RAM[*SP-1].i;
        *SP-=1;
        	//pop local 4
        *SP-=1;
        RAM[*LCL + 4].i =RAM[*SP].i;//poplatt
        	OutputLabel14 :
        	//push static 1
        RAM[*SP].i=RAM[24].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push local 4
        RAM[*SP].i=RAM[(*LCL) + 4].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 32
        RAM[*SP].i=32;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto OutputLabel11;
        	OutputLabel12 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 1339, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION OutputpprintString:
        OutputpprintString :
        for (int i=0; i<2;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//CALL Stringplength
        
        RAM[*SP].ptr=&&returnaddrOutputStringplength103;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringplength);
        returnaddrOutputStringplength103:
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	OutputLabel15 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto OutputLabel16
        *SP-=1;
        if (RAM[*SP].i!=0){goto OutputLabel16;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//CALL StringpcharAt
        
        RAM[*SP].ptr=&&returnaddrOutputStringpcharAt104;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpcharAt);
        returnaddrOutputStringpcharAt104:
        	//CALL OutputpprintChar
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpprintChar105;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&OutputpprintChar);
        returnaddrOutputOutputpprintChar105:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto OutputLabel15;
        	OutputLabel16 :
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 1364, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION OutputpprintInt:
        OutputpprintInt :
        for (int i=0; i<1;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//CALL Stringpnew
        
        RAM[*SP].ptr=&&returnaddrOutputStringpnew106;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringpnew);
        returnaddrOutputStringpnew106:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//CALL StringpsetInt
        
        RAM[*SP].ptr=&&returnaddrOutputStringpsetInt107;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpsetInt);
        returnaddrOutputStringpsetInt107:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//CALL OutputpprintString
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpprintString108;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&OutputpprintString);
        returnaddrOutputOutputpprintString108:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 1377, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION Outputpprintln:
        Outputpprintln :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push static 3
        RAM[*SP].i=RAM[25].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//CALL OutputpmoveCursor
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpmoveCursor109;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&OutputpmoveCursor);
        returnaddrOutputOutputpmoveCursor109:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 1386, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION OutputpbackSpace:
        OutputpbackSpace :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push static 3
        RAM[*SP].i=RAM[25].i;
        *SP+=1;
        	//push static 4
        RAM[*SP].i=RAM[26].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//sub
        RAM[*SP-2].i=RAM[*SP-2].i - RAM[*SP-1].i;
        *SP-=1;
        	//CALL OutputpmoveCursor
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpmoveCursor110;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&OutputpmoveCursor);
        returnaddrOutputOutputpmoveCursor110:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push static 0
        RAM[*SP].i=RAM[27].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//CALL OutputpprintCharMap
        
        RAM[*SP].ptr=&&returnaddrOutputOutputpprintCharMap111;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&OutputpprintCharMap);
        returnaddrOutputOutputpprintCharMap111:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 1402, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION OutputpappendMap:
        OutputpappendMap :
        for (int i=0; i<1;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 11
        RAM[*SP].i=11;
        *SP+=1;
        	//CALL Arraypnew
        
        RAM[*SP].ptr=&&returnaddrOutputArraypnew112;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Arraypnew);
        returnaddrOutputArraypnew112:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push static 0
        RAM[*SP].i=RAM[27].i;
        *SP+=1;
        	//push static 2
        RAM[*SP].i=RAM[28].i;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 2
        RAM[*SP].i=2;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push argument 2
        RAM[*SP].i=RAM[(*ARG) + 2].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 3
        RAM[*SP].i=3;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push argument 3
        RAM[*SP].i=RAM[(*ARG) + 3].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 4
        RAM[*SP].i=4;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push argument 4
        RAM[*SP].i=RAM[(*ARG) + 4].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 5
        RAM[*SP].i=5;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push argument 5
        RAM[*SP].i=RAM[(*ARG) + 5].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 6
        RAM[*SP].i=6;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push argument 6
        RAM[*SP].i=RAM[(*ARG) + 6].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 7
        RAM[*SP].i=7;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push argument 7
        RAM[*SP].i=RAM[(*ARG) + 7].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 8
        RAM[*SP].i=8;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push argument 8
        RAM[*SP].i=RAM[(*ARG) + 8].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 9
        RAM[*SP].i=9;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push argument 9
        RAM[*SP].i=RAM[(*ARG) + 9].i;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 10
        RAM[*SP].i=10;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push temp 0
        RAM[*SP].i=RAM[5+0].i;
        *SP+=1;
        	//pop that 0
        *SP-=1;
        RAM[*THAT + 0].i =RAM[*SP].i;//poplatt
        	//push static 2
        RAM[*SP].i=RAM[28].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop static 2
        *SP-=1;
        RAM[28].i=RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 1508, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        
//code de VMTranslator/code/Keyboard.vm
	//DEF FUNCTION Keyboardpinit:
        Keyboardpinit :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 24576
        RAM[*SP].i=24576;
        *SP+=1;
        	//pop static 0
        *SP-=1;
        RAM[29].i=RAM[*SP].i;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//RETURN {'line': 5, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION KeyboardpkeyPressed:
        KeyboardpkeyPressed :
        for (int i=0; i<0;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push static 0
        RAM[*SP].i=RAM[29].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop temp 1
        *SP-=1;
        RAM[3 + 1].i =RAM[*SP].i;//poptemp
        	//push that 0
        RAM[*SP].i=RAM[(*THAT) + 0].i;
        *SP+=1;
        	//RETURN {'line': 12, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION KeyboardpreadChar:
        KeyboardpreadChar :
        for (int i=0; i<1;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//CALL KeyboardpkeyPressed
        
        RAM[*SP].ptr=&&returnaddrKeyboardKeyboardpkeyPressed0;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&KeyboardpkeyPressed);
        returnaddrKeyboardKeyboardpkeyPressed0:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	KeyboardLabel1 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto KeyboardLabel2
        *SP-=1;
        if (RAM[*SP].i!=0){goto KeyboardLabel2;}
        	//CALL KeyboardpkeyPressed
        
        RAM[*SP].ptr=&&returnaddrKeyboardKeyboardpkeyPressed1;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&KeyboardpkeyPressed);
        returnaddrKeyboardKeyboardpkeyPressed1:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto KeyboardLabel1;
        	KeyboardLabel2 :
        	KeyboardLabel3 :
        	//CALL KeyboardpkeyPressed
        
        RAM[*SP].ptr=&&returnaddrKeyboardKeyboardpkeyPressed2;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&KeyboardpkeyPressed);
        returnaddrKeyboardKeyboardpkeyPressed2:
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto KeyboardLabel4
        *SP-=1;
        if (RAM[*SP].i!=0){goto KeyboardLabel4;}
        	 goto KeyboardLabel3;
        	KeyboardLabel4 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//CALL StringpnewLine
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringpnewLine3;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&StringpnewLine);
        returnaddrKeyboardStringpnewLine3:
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto KeyboardLabel5
        *SP-=1;
        if (RAM[*SP].i!=0){goto KeyboardLabel5;}
        	//CALL Outputpprintln
        
        RAM[*SP].ptr=&&returnaddrKeyboardOutputpprintln4;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&Outputpprintln);
        returnaddrKeyboardOutputpprintln4:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	 goto KeyboardLabel6;
        	KeyboardLabel5 :
        	KeyboardLabel6 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//CALL StringpbackSpace
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringpbackSpace5;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&StringpbackSpace);
        returnaddrKeyboardStringpbackSpace5:
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto KeyboardLabel7
        *SP-=1;
        if (RAM[*SP].i!=0){goto KeyboardLabel7;}
        	//CALL OutputpbackSpace
        
        RAM[*SP].ptr=&&returnaddrKeyboardOutputpbackSpace6;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&OutputpbackSpace);
        returnaddrKeyboardOutputpbackSpace6:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	 goto KeyboardLabel8;
        	KeyboardLabel7 :
        	KeyboardLabel8 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 31
        RAM[*SP].i=31;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push constant 127
        RAM[*SP].i=127;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto KeyboardLabel9
        *SP-=1;
        if (RAM[*SP].i!=0){goto KeyboardLabel9;}
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//CALL OutputpprintChar
        
        RAM[*SP].ptr=&&returnaddrKeyboardOutputpprintChar7;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&OutputpprintChar);
        returnaddrKeyboardOutputpprintChar7:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	 goto KeyboardLabel10;
        	KeyboardLabel9 :
        	KeyboardLabel10 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//RETURN {'line': 71, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION KeyboardpreadLine:
        KeyboardpreadLine :
        for (int i=0; i<4;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push constant 23
        RAM[*SP].i=23;
        *SP+=1;
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//CALL Stringpnew
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringpnew8;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringpnew);
        returnaddrKeyboardStringpnew8:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//CALL OutputpprintString
        
        RAM[*SP].ptr=&&returnaddrKeyboardOutputpprintString9;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&OutputpprintString);
        returnaddrKeyboardOutputpprintString9:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	KeyboardLabel11 :
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto KeyboardLabel12
        *SP-=1;
        if (RAM[*SP].i!=0){goto KeyboardLabel12;}
        	//CALL KeyboardpreadChar
        
        RAM[*SP].ptr=&&returnaddrKeyboardKeyboardpreadChar10;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&KeyboardpreadChar);
        returnaddrKeyboardKeyboardpreadChar10:
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//CALL StringpnewLine
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringpnewLine11;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&StringpnewLine);
        returnaddrKeyboardStringpnewLine11:
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto KeyboardLabel13
        *SP-=1;
        if (RAM[*SP].i!=0){goto KeyboardLabel13;}
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	 goto KeyboardLabel14;
        	KeyboardLabel13 :
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//CALL StringpbackSpace
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringpbackSpace12;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 0 - 5;
        *LCL = *SP;
        goto *(&&StringpbackSpace);
        returnaddrKeyboardStringpbackSpace12:
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//CALL Stringplength
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringplength13;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringplength);
        returnaddrKeyboardStringplength13:
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto KeyboardLabel15
        *SP-=1;
        if (RAM[*SP].i!=0){goto KeyboardLabel15;}
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//CALL StringperaseLastChar
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringperaseLastChar14;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&StringperaseLastChar);
        returnaddrKeyboardStringperaseLastChar14:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	 goto KeyboardLabel16;
        	KeyboardLabel15 :
        	KeyboardLabel16 :
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 31
        RAM[*SP].i=31;
        *SP+=1;
        	//gt
        if (RAM[*SP-2].i > RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 127
        RAM[*SP].i=127;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto KeyboardLabel17
        *SP-=1;
        if (RAM[*SP].i!=0){goto KeyboardLabel17;}
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringpappendChar15;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrKeyboardStringpappendChar15:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	 goto KeyboardLabel18;
        	KeyboardLabel17 :
        	KeyboardLabel18 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//CALL Stringplength
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringplength16;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringplength);
        returnaddrKeyboardStringplength16:
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//eq
        if (RAM[*SP-2].i == RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto KeyboardLabel19
        *SP-=1;
        if (RAM[*SP].i!=0){goto KeyboardLabel19;}
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//push constant 23
        RAM[*SP].i=23;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 3
        *SP-=1;
        RAM[*LCL + 3].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 3
        RAM[*SP].i=RAM[(*LCL) + 3].i;
        *SP+=1;
        	//CALL KeyboardpresizeString
        
        RAM[*SP].ptr=&&returnaddrKeyboardKeyboardpresizeString17;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&KeyboardpresizeString);
        returnaddrKeyboardKeyboardpresizeString17:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	 goto KeyboardLabel20;
        	KeyboardLabel19 :
        	KeyboardLabel20 :
        	KeyboardLabel14 :
        	 goto KeyboardLabel11;
        	KeyboardLabel12 :
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//CALL Stringplength
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringplength18;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringplength);
        returnaddrKeyboardStringplength18:
        	//CALL KeyboardpresizeString
        
        RAM[*SP].ptr=&&returnaddrKeyboardKeyboardpresizeString19;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&KeyboardpresizeString);
        returnaddrKeyboardKeyboardpresizeString19:
        	//RETURN {'line': 155, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION KeyboardpreadInt:
        KeyboardpreadInt :
        for (int i=0; i<2;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//CALL KeyboardpreadLine
        
        RAM[*SP].ptr=&&returnaddrKeyboardKeyboardpreadLine20;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&KeyboardpreadLine);
        returnaddrKeyboardKeyboardpreadLine20:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//CALL StringpintValue
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringpintValue21;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&StringpintValue);
        returnaddrKeyboardStringpintValue21:
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//CALL Stringpdispose
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringpdispose22;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringpdispose);
        returnaddrKeyboardStringpdispose22:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//RETURN {'line': 167, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        	//DEF FUNCTION KeyboardpresizeString:
        KeyboardpresizeString :
        for (int i=0; i<3;i++){
        RAM[*SP].i=0;
        *SP+=1;}
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//CALL Stringpnew
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringpnew23;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringpnew);
        returnaddrKeyboardStringpnew23:
        	//pop local 0
        *SP-=1;
        RAM[*LCL + 0].i =RAM[*SP].i;//poplatt
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//CALL Stringplength
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringplength24;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringplength);
        returnaddrKeyboardStringplength24:
        	//pop local 2
        *SP-=1;
        RAM[*LCL + 2].i =RAM[*SP].i;//poplatt
        	//push constant 0
        RAM[*SP].i=0;
        *SP+=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	KeyboardLabel21 :
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push argument 1
        RAM[*SP].i=RAM[(*ARG) + 1].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push local 2
        RAM[*SP].i=RAM[(*LCL) + 2].i;
        *SP+=1;
        	//lt
        if (RAM[*SP-2].i < RAM[*SP-1].i) {RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}
*SP-=1;	//and
        RAM[*SP-2].i=RAM[*SP-2].i & RAM[*SP-1].i;
        *SP-=1;
        	//not
        RAM[*SP-1].i = ~ RAM[*SP -1].i;
        	//if goto KeyboardLabel22
        *SP-=1;
        if (RAM[*SP].i!=0){goto KeyboardLabel22;}
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//CALL StringpcharAt
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringpcharAt25;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpcharAt);
        returnaddrKeyboardStringpcharAt25:
        	//CALL StringpappendChar
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringpappendChar26;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 2 - 5;
        *LCL = *SP;
        goto *(&&StringpappendChar);
        returnaddrKeyboardStringpappendChar26:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push local 1
        RAM[*SP].i=RAM[(*LCL) + 1].i;
        *SP+=1;
        	//push constant 1
        RAM[*SP].i=1;
        *SP+=1;
        	//add
        RAM[*SP-2].i=RAM[*SP-2].i + RAM[*SP-1].i;
        *SP-=1;
        	//pop local 1
        *SP-=1;
        RAM[*LCL + 1].i =RAM[*SP].i;//poplatt
        	 goto KeyboardLabel21;
        	KeyboardLabel22 :
        	//push argument 0
        RAM[*SP].i=RAM[(*ARG) + 0].i;
        *SP+=1;
        	//CALL Stringpdispose
        
        RAM[*SP].ptr=&&returnaddrKeyboardStringpdispose27;
        *SP+=1;
        
        
        RAM[*SP].i=*(LCL);
        *SP+=1;
        
        
        RAM[*SP].i=*(ARG);
        *SP+=1;
        
        
        RAM[*SP].i=*(THIS);
        *SP+=1;
        
        
        RAM[*SP].i=*(THAT);
        *SP+=1;
        
        *ARG = *SP - 1 - 5;
        *LCL = *SP;
        goto *(&&Stringpdispose);
        returnaddrKeyboardStringpdispose27:
        	//pop temp 0
        *SP-=1;
        RAM[5 + 0].i =RAM[*SP].i;//poptemp
        	//push local 0
        RAM[*SP].i=RAM[(*LCL) + 0].i;
        *SP+=1;
        	//RETURN {'line': 203, 'col': 1, 'type': 'return'}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        
        free(LABEL);
        }
        