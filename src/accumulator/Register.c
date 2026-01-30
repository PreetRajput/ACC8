#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>
#include "../../Register.h"
#define count 8

Register reg_file[count];
uint8_t READ(int index)
{
    if (index>count-1 || index <0)
    {
        printf("Register does not exist\n");
        return 0;
    }
    else
    {
        return reg_file[index].currentVal;
    }
}

void WRITE(int index, uint8_t val)
{
    if (index>count-1 || index <0)
    {
        printf("Register does not exist\n");
        return;
    }
    reg_file[index].writeCommand= true;
  

        reg_file[index].nextVal= val; 
}

void writeCommiting()
{
    for (int i = 0; i < count; i++)
    {
        if (reg_file[i].writeCommand==true)
        {
            reg_file[i].currentVal= reg_file[i].nextVal;
            reg_file[i].writeCommand= false;
        }
        printf("%d \n", reg_file[i].currentVal);
        printf("%d \n", reg_file[i].nextVal);
    }
    
}