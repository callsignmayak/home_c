#ifndef TEMP_API_H
#define TEMP_API_H
#include <stdint.h>

typedef struct
    {
        uint16_t year;
        uint8_t month;
        uint8_t day;
        uint8_t hours;
        uint8_t minutes;
        int8_t temperature;
    }
    TempRecord;
typedef struct
    {
        double avg;
        int8_t min;
        int8_t max;
    }
    TempStats;
uint32_t fill_demo_data(TempRecord *records, uint32_t max_records);
int print_month_stats (const TempRecord *records, uint32_t count, uint16_t year, uint8_t month);
int print_year_stats  (const TempRecord *records, uint32_t count, uint16_t year);
#endif
