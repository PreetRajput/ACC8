#include <stdint.h>
#include "../../Register.h"
#include "../../arithematic.h"

uint8_t arithematicOP(uint8_t op1, uint8_t op2, operation task)
{
    if (task == ADD)
    {
        return op1 + op2;
    }
    else if (task == SUB)
    {
        return op1 - op2;

    }
    else if (task == MUL)
    {
        return op1 * op2;

    }
    else 
    {
        return 0;
    }
    
}