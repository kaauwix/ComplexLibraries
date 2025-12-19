// dllmain.cpp : Определяет точку входа для приложения DLL.
#include <windows.h>

BOOL APIENTRY DllMain(HMODULE hModule,
    DWORD  ul_reason_for_call,
    LPVOID lpReserved) {
    switch (ul_reason_for_call) {
    case DLL_PROCESS_ATTACH:
        // Инициализация при загрузке библиотеки
        break;
    case DLL_THREAD_ATTACH:
        // Инициализация при создании нового потока
        break;
    case DLL_THREAD_DETACH:
        // Очистка при завершении потока
        break;
    case DLL_PROCESS_DETACH:
        // Очистка при выгрузке библиотеки
        break;
    }
    return TRUE;
}

