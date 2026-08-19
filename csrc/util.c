#include "util.h"

/* Non-exported: `static` gives internal linkage, which is what makes this
   symbol eligible for the lost-all-callers rule. */
static int normalize_input(int value)
{
    if (value < 0) {
        return -value;
    }
    return value;
}

int clamp_value(int value, int low, int high)
{
    int normalized = value < 0 ? -value : value;
    if (normalized < low) {
        return low;
    }
    if (normalized > high) {
        return high;
    }
    return normalized;
}

int scale_value(int value, int factor)
{
    return clamp_value(value * factor, 0, 1000);
}