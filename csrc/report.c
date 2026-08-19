#include "report.h"
#include "util.h"

int report_total(const int *values, int count)
{
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += scale_value(values[i], 2);
    }
    return total;
}