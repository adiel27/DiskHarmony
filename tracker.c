// tracker.c
#include "tracker.h"
#include "process.h"
#include "throttle.h"

#define MAX_PROCESSES 256
ThrottledProcess throttledList[MAX_PROCESSES];
int throttledCount = 0;

void addThrottled(DWORD pid) {
    if (isThrottled(pid)) return;
    throttledList[throttledCount].pid = pid;
    throttledList[throttledCount].cooldown = 90; // detik
    throttledCount++;
}

BOOL isThrottled(DWORD pid) {
    for (int i = 0; i < throttledCount; i++) {
        if (throttledList[i].pid == pid) return TRUE;
    }
    return FALSE;
}

void updateThrottled() {
    for (int i = 0; i < throttledCount; i++) {
        DWORD pid = throttledList[i].pid;
        throttledList[i].cooldown -= 30;

        if (!isHeavyIO(pid) || throttledList[i].cooldown <= 0) {
            restorePriority(pid);
            throttledList[i] = throttledList[--throttledCount]; // remove
            i--;
        }
    }
}

