#ifndef __OUTPUT_H__
#define __OUTPUT_H__

#include <pmsis.h>

#define OUTPUT_SIZE (32)
extern int8_t output[OUTPUT_SIZE];

#define GOLDEN_OUTPUT_SIZE (32)
extern int8_t golden_output[GOLDEN_OUTPUT_SIZE];

int check_output();

#endif  // __OUTPUT_H__
