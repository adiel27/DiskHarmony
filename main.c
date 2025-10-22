#include <windows.h>
#include <tlhelp32.h>
#include <stdio.h>
#include "monitor.h"
#include "process.h"
#include "throttle.h"
#include "tracker.h"
#include "utils.h"

int main() {
    printf("=== DiskHarmonyBalancer Daemon ===\n");

    while (1) {
        double usage = getDiskUsage();
        printf("Disk Usage: %.2f%%\n", usage);

        if (usage > 90.0) {
            HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
            PROCESSENTRY32 pe;
            pe.dwSize = sizeof(PROCESSENTRY32);

            if (Process32First(snapshot, &pe)) {
                do {
                    DWORD pid = pe.th32ProcessID;
                    if (isHeavyIO(pid) && isForegroundProcess(pid) && !isThrottled(pid)) {
                        throttleProcess(pid);
                        addThrottled(pid);
                    }
                } while (Process32Next(snapshot, &pe));
            }

            CloseHandle(snapshot);
        }

        updateThrottled(); // cek apakah proses sudah merespon
        delay(30000); // 30 detik
    }

    return 0;
}
