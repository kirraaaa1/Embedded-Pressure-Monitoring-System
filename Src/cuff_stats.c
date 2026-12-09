#include "cuff_stats.h"

cuff_result_t cuff_stats(const int32_t samples[CUFF_SLOTS],
                         const uint8_t valid[CUFF_SLOTS], unsigned count)
{
    cuff_result_t result = {0, 0, 0};
    int32_t sorted[CUFF_SLOTS];

    if (count != CUFF_SLOTS) return result;
    for (unsigned i = 0; i < CUFF_SLOTS; ++i) {
        if (!valid[i]) return result;
        sorted[i] = samples[i];
    }

    /* Insertion sort: only 30 samples. */
    for (unsigned i = 1; i < CUFF_SLOTS; ++i) {
        int32_t value = sorted[i];
        unsigned j = i;
        while (j && sorted[j - 1] > value) {
            sorted[j] = sorted[j - 1];
            --j;
        }
        sorted[j] = value;
    }

    int32_t low = 0, high = 0;
    for (unsigned i = 0; i < CUFF_SLOTS / 2; ++i) {
        low += sorted[i];
        high += sorted[i + CUFF_SLOTS / 2];
    }
    /* Preserve V10 rounding: 15 samples, scale factor 10. */
    result.low_mean = (low + 75) / 150;
    result.high_mean = (high + 75) / 150;
    result.valid = 1;
    return result;
}
