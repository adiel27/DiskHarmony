// tracker.h
#ifndef TRACKER_H
#define TRACKER_H

#include <windows.h>

typedef struct {
    DWORD pid;
    int cooldown;
} ThrottledProcess;

void addThrottled(DWORD pid);
void updateThrottled();
BOOL isThrottled(DWORD pid);

#endif

