#pragma once 
#include <stdint.h>
typedef enum {
    ADD, SUB, MUL
} operation;

uint8_t arithematicOP(uint8_t op1, uint8_t op2, operation task);