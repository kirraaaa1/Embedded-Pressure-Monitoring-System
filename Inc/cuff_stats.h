#ifndef CUFF_STATS_H
#define CUFF_STATS_H
#include <stdint.h>

#define CUFF_SLOTS 30u

typedef struct {
    int high_mean;
    int low_mean;
    int valid;
} cuff_result_t;

/* Bench pressure statistics, not clinical blood pressure.
 * Input in tenths of mmHg; output in whole mmHg. */
cuff_result_t cuff_stats(const int32_t samples[CUFF_SLOTS],
                         const uint8_t valid[CUFF_SLOTS], unsigned count);
#endif
