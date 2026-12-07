#include <stdio.h>
#include "temp_api.h"

int print_month_stats(const TempRecord *records, uint32_t count,
                      uint16_t year, uint8_t month) 
{
    (void)records;
    (void)count;
    (void)year;
    (void)month;
    return 1;
}
int print_year_stats(const TempRecord *records, uint32_t count,
                     uint16_t year)
{
    (void)records;
    (void)count;
    (void)year;
    return 1;
}
uint32_t fill_demo_data(TempRecord *records, uint32_t max_records) 
{
    (void)records;
    (void)max_records;
    return 0;
}
