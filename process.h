// process.h
#ifndef PROCESS_H
#define PROCESS_H

#include <windows.h>

BOOL isForegroundProcess(DWORD pid);
BOOL isHeavyIO(DWORD pid);

#endif

