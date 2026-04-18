// Bil21.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include <iostream>
#include <windows.h>
#include <conio.h>
using namespace std;

int main() {
    setlocale(0,"rus");
    HANDLE hSemaphore = CreateSemaphore(NULL,2,2, L"mSemaphore");
    if (hSemaphore == NULL) {
        cout << "Ошибка создания семафора!" << endl;
        return 1;
    }
    DWORD waitResult = WaitForSingleObject(hSemaphore, 0);
    if (waitResult == WAIT_TIMEOUT) {
        cout << "Можно запустить не более 2 экземпляров одновременно." << endl;
        CloseHandle(hSemaphore);
        _getch();
        return 1;
    }
    cout << "Программа запущена-завершить на любую клавишу" << endl;
    _getch();
    ReleaseSemaphore(hSemaphore, 1, NULL);
    CloseHandle(hSemaphore);
    return 0;
}