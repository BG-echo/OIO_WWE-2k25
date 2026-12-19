#include "SuperFLY.h"

// Entry point for the application. Initializes global strings, creates the main window, and enters the message loop.
int APIENTRY wWinMain(_In_ HINSTANCE hInstance,
    _In_opt_ HINSTANCE hPrevInstance,
    _In_ LPWSTR    lpCmdLine,
    _In_ int       nCmdShow)
{
    UNREFERENCED_PARAMETER(hPrevInstance);
    UNREFERENCED_PARAMETER(lpCmdLine);

    win32::windowCreation::windowInstance window(hInstance, nCmdShow);
    window.updateInstance();
}