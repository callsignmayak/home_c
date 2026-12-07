#include <stdio.h>
#include "temp_api.h"

#define MAX_RECORDS 128

int main(void) {
    TempRecord records[MAX_RECORDS];

    uint32_t count = fill_demo_data(records, MAX_RECORDS);
    if (count == 0) {
        printf("Data error\n");
        return 1;
    }
    for (uint8_t m = 1; m <= 12; ++m) {
        print_month_stats(records, count, 2025, m);
    }
    print_year_stats(records, count, 2025);
    return 0;
}
