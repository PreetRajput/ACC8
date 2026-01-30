#pragma once 
#include <stdint.h>
#define count 8
uint8_t READ(int index);
void WRITE(int index, uint8_t val);
void writeCommiting();
typedef struct {
    uint8_t currentVal;
    uint8_t nextVal;
    bool writeCommand;
} Register;

extern Register reg_file[count];

