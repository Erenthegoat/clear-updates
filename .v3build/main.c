// clear v3 - standalone message box only. No game code, no loader, no network.
#include <windows.h>

// Build tag that the auto updater of clear build 2 (and later) looks for in a
// downloaded update. "volatile" keeps the text in the exe.
static const char* volatile kBuildTag = "clear-build=3";

int WINAPI WinMain(HINSTANCE hInst, HINSTANCE hPrev, LPSTR lpCmd, int nShow)
{
    (void)hInst;
    (void)hPrev;
    (void)lpCmd;
    (void)nShow;
    (void)kBuildTag;
    MessageBoxA(NULL, "came to an end", "clear", MB_OK | MB_ICONERROR);
    return 1;
}
