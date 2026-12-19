#pragma once

#include "framework.h"
#include "Resource.h"

#define MAX_LOADSTRING 100

namespace win32
{
	namespace windowCreation
	{
        LRESULT CALLBACK    WndProc(HWND, UINT, WPARAM, LPARAM);
        INT_PTR CALLBACK    About(HWND, UINT, WPARAM, LPARAM);
        class windowInstance
        {
        public:
            windowInstance(HINSTANCE hInstance, int nCmdShow);
            ~windowInstance();

            void updateInstance();
        private:
            // Forward declarations of functions included in this code module:
            ATOM MyRegisterClass(HINSTANCE hInstance) const;
            BOOL InitInstance(HINSTANCE, int);

        private:
            // Class Global Variables:
            HINSTANCE hInst;                                // current instance
            WCHAR szTitle[MAX_LOADSTRING];                  // The title bar text
            WCHAR szWindowClass[MAX_LOADSTRING];            // the main window class name

            MSG msg;
            HACCEL hAccelTable;
        };
	}
}