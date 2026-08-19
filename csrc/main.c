#include <stdio.h>
#include "report.h"
#include "util.h"

int main(void)
{
    int values[3] = {1, 2, 3};
    int total = report_total(values, 3);
    printf("%d\n", clamp_value(total, 0, 500));
    return 0;
}