// process.c
#include "process.h"
#include <psapi.h>

BOOL isForegroundProcess(DWORD pid) {
    HWND hwnd = GetForegroundWindow();
    DWORD fgPid;
    GetWindowThreadProcessId(hwnd, &fgPid);
    return (pid == fgPid);
}

BOOL isHeavyIO(DWORD pid) {
    HANDLE hProcess = OpenProcess(PROCESS_QUERY_INFORMATION, FALSE, pid);
    if (!hProcess) return FALSE;

    IO_COUNTERS io;
    BOOL result = FALSE;
    if (GetProcessIoCounters(hProcess, &io)) {
        result = (io.WriteTransferCount + io.ReadTransferCount) > 1000000;
    }

    CloseHandle(hProcess);
    return result;
}

