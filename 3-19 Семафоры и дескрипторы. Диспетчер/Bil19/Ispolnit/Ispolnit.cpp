// Ispolnit.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//исполнитель
#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    setlocale(0, "rus");
    HANDLE hSem = OpenSemaphore(SYNCHRONIZE | SEMAPHORE_MODIFY_STATE, FALSE, L"SuperSem");
    if (hSem == NULL) {
        cerr << "Исполнитель: Не удалось открыть семафор. Error: " << GetLastError() << endl;
        return 1;
    }
    HANDLE hConsoleMutex = CreateMutex(NULL, FALSE, L"ConsoleOutputMutex");
    WaitForSingleObject(hSem, INFINITE);
    DWORD pid = GetCurrentProcessId();

    // Захватываем мьютекс перед выводом
    WaitForSingleObject(hConsoleMutex, INFINITE);
    cout << "Исполнитель " << pid << " Работаю 4 секунды" << endl;
    ReleaseMutex(hConsoleMutex);

    Sleep(4000);

    // Захватываем мьютекс перед выводом
    WaitForSingleObject(hConsoleMutex, INFINITE);
    cout << "Исполнитель " << pid << " Закончил работу." << endl;
    ReleaseMutex(hConsoleMutex);

    ReleaseSemaphore(hSem, 1, NULL);
    CloseHandle(hSem);
    CloseHandle(hConsoleMutex);
    return 0;
}