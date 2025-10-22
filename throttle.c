// throttle.c
#include "throttle.h"
#include <windows.h>
#include <stdio.h>

void throttleProcess(DWORD pid) {
    HANDLE hProcess = OpenProcess(PROCESS_SET_INFORMATION, FALSE, pid);
    if (!hProcess) return;
    SetPriorityClass(hProcess, IDLE_PRIORITY_CLASS);
    CloseHandle(hProcess);
    printf("Proses %lu diturunkan ke IDLE.\n", pid);
}

void restorePriority(DWORD pid) {
    HANDLE hProcess = OpenProcess(PROCESS_SET_INFORMATION, FALSE, pid);
    if (!hProcess) return;
    SetPriorityClass(hProcess, NORMAL_PRIORITY_CLASS);
    CloseHandle(hProcess);
    printf("Proses %lu dipulihkan ke NORMAL.\n", pid);
}

