#ifndef __LAYER_CONF_H__
#define __LAYER_CONF_H__

#define TEST_NAME "test"
#define INPUT_HEIGHT (8)
#define INPUT_WIDTH (8)
#define INPUT_CHANNEL (128)
#define INPUT_SIGNED (1)
#define INPUT_BITS (8)

#define OUTPUT_HEIGHT (8)
#define OUTPUT_WIDTH (8)
#define OUTPUT_CHANNEL (32)
#define OUTPUT_BITS (8)

#define WEIGHT_HEIGHT (1)
#define WEIGHT_WIDTH (1)
#define WEIGHT_CHANNEL_IN (128)
#define WEIGHT_CHANNEL_OUT (32)
#define WEIGHT_BITS (8)
#define WEIGHT_OFFSET (7)

#define SCALE_BITS (8)

#define BIAS_BITS (32)

#define SCALE2_BITS (8)

#define BIAS2_BITS (32)

#define PADDING_TOP (0)
#define PADDING_BOTTOM (0)
#define PADDING_LEFT (0)
#define PADDING_RIGHT (0)
#define PADDING_VALUE (0)

#define STRIDE_HEIGHT (1)
#define STRIDE_WIDTH (1)

#define GROUPS (1)
#define OUTSHIFT (12)
#define OUTSHIFT2 (0)
#define HAS_NORM_QUANT (1)
#define HAS_BIAS (1)
#define HAS_RELU (0)
#define IS_GEMM (1)
#define POLYAPPROX_DEGREE (0)
#define PPOLYAPPROX_NR_PARTS (16)
#define PPOLYAPPROX_MAX_NR_PARTS (16)
#define PPOLYAPPROX_BOUNDS_BITWIDTH (8)
#define PPOLYAPPROX_C2_BITS (16)
#define PPOLYAPPROX_C1_BITS (24)
#define PPOLYAPPROX_C0_BITS (24)


#endif  // __LAYER_CONF_H__
