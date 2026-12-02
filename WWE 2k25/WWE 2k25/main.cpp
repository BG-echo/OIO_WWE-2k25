#include <windows.h>
#include <iostream>

#include "exit_codes.h"

//Set up a hook
static LRESULT CALLBACK HookCallback(int nCode, WPARAM wParam, LPARAM lParam)
{
	if (nCode >= 0)
	{
		// Process the hook event here
		std::cout << "Hook event triggered!" << std::endl;
	}
	return CallNextHookEx(NULL, nCode, wParam, lParam);
}

int main()
{
	HWND hwnd = FindWindow(NULL, L"Raft");
	if(!hwnd)
	{
		std::cerr << "WINDOW_NOT_FOUND" << std::endl;
		return ExitCodes::WINDOW_NOT_FOUND;
	}

	DWORD threadId = GetWindowThreadProcessId(hwnd, NULL);

	// Set the hook
	HHOOK hook = SetWindowsHookEx(
					WH_KEYBOARD_LL, 
					(HOOKPROC)HookCallback, 
					NULL,
					threadId);
	if (hook == NULL)
	{
		std::cerr << "HOOK_CREATION_FAILED" << std::endl;	
		return ExitCodes::HOOK_CREATION_FAILED;
	}

	// Message loop to keep the application running
	MSG msg;
	while (GetMessage(&msg, NULL, 0, 0))
	{
		TranslateMessage(&msg);
		DispatchMessage(&msg);
	}

	// Unhook before exiting
	UnhookWindowsHookEx(hook);
	return 0;
}