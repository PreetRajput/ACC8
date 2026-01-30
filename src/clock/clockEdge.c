#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>
#include "../../Register.h"
#include "../../arithematic.h"
#include "../../clockEdge.h"
void controller(void){
    int task;
    bool trash= true;
    int index;
    int index2;
    char op;
    operation ALU_task;
    do
    {
        printf("Enter 0 for the read operation or 1 for the write operation on the  or 2 for the ALU operation\n");
        scanf("%d", &task);
        switch (task)
        {
        case 0:
        printf("Enter the index of the register\n");
        scanf("%d", &index);
            printf("%u\n",READ(index));
        break;
    
        case 1:
                uint8_t newVal;
                printf("Enter the new value to be written\n");
                scanf("%d", &newVal);
                printf("Enter the index of the register\n");
                scanf("%d", &index);
                WRITE(index, newVal);
        break;
        
        case 2:
        
            printf("Enter the index of the register 1\n");
            scanf("%d", &index);

            printf("Enter the index of the register 2\n");
            scanf("%d", &index2);

            printf("Enter the operation to be performed on the operands");
            scanf(" %c", &op);

            switch (op)
            {
            case '+':
                ALU_task = ADD;
                /* code */
                break; 
                
            case '-':
                ALU_task = SUB;
                break; 
            case '*':
                ALU_task= MUL;
                break;
            
            default:
                break;
            }
            uint8_t result= arithematicOP(READ(index), READ(index2), ALU_task);
              WRITE(7,result);
          

        break;
    
        default:
            break;
        }

        int cont; 
        printf("if want to end type 67\n");
        scanf("%d", &cont);
        if(cont==67)
        {
            trash=  false;
        }
        else
        {
            trash= true;
        }
    } while (trash);
    
    TICK();

}

void TICK(void)
{
    writeCommiting();
}