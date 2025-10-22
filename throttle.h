// throttle.h
#ifndef THROTTLE_H
#define THROTTLE_H
#include <windows.h>


void throttleProcess(DWORD pid);
void restorePriority(DWORD pid);

#endif

