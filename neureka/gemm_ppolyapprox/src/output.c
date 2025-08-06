#include "output.h"

#define OUTPUT_SIZE (32)
PI_L1 int8_t output[OUTPUT_SIZE];

#define GOLDEN_OUTPUT_SIZE (32)
PI_L2 int8_t golden_output[GOLDEN_OUTPUT_SIZE] = {
    -0x7d, 0x7f, -0x2d, -0x23, 0x23, 0x74, 0x4b, -0x3c, 0x0f, 0x51, 
    0x60, 0x52, 0x1f, 0x4d, -0x14, 0x35, -0x62, 0x3e, -0x14, -0x1b, 
    0x79, -0x2d, -0x49, 0x3e, 0x1f, -0x51, -0x3c, -0xb, -0x6b, -0x14, 
    0x25, 0x2c
};

int check_output() {
        printf("Checking the output vector:\n");

        int n_err = 0;
        for (int i = 0; i < OUTPUT_SIZE; i++) {
            if (output[i] != golden_output[i]) {
                printf("ERROR: wrong value of output @ %d: %d vs. golden: %d\n", i, output[i], golden_output[i]);
                n_err++;
            }
        }

        if (n_err == 0)
            printf("> Success! No errors found.\n");
        else
            printf("> Failure! Found %d/%d errors.\n", n_err, OUTPUT_SIZE);
        return n_err;
    }

    