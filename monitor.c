// monitor.c
#include "monitor.h"
#include <windows.h>
#include <pdh.h>

double getDiskUsage() {
    PDH_HQUERY query;
    PDH_HCOUNTER counter;
    PDH_FMT_COUNTERVALUE value;

    PdhOpenQuery(NULL, 0, &query);
    PdhAddCounter(query, "\\PhysicalDisk(_Total)\\% Disk Time", 0, &counter);
    PdhCollectQueryData(query);
    Sleep(1000);
    PdhCollectQueryData(query);
    PdhGetFormattedCounterValue(counter, PDH_FMT_DOUBLE, NULL, &value);
    PdhCloseQuery(query);

    return value.doubleValue;
}

