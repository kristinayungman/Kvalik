// Bil12.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include <iostream>
#include <windows.h>
#include <cstdlib>
#include <ctime>
using namespace std;

CRITICAL_SECTION cs;
int arr[10];
DWORD WINAPI Thread1(LPVOID) {
    for (int i = 0; i < 10; i++) {
        if (arr[i] < 0) {
            EnterCriticalSection(&cs);
            arr[i] = 0;
        }
        LeaveCriticalSection(&cs);
    }
    return 0;
}
DWORD WINAPI Thread2(LPVOID) {
    /*for (int i = 0; i < 10; i += 2) {
        arr[i] = -200;
    }*/
    for (int i = 0; i < 10; i++) {
        if (arr[i] % 2 == 0) { 
            EnterCriticalSection(&cs);
            arr[i] = -200;
        }
        LeaveCriticalSection(&cs);
    }
    return 0;
}

int main() {
    SetConsoleOutputCP(1251);
    srand(time(0));
    InitializeCriticalSection(&cs);
    cout << "Исходный массив:" << endl;
    for (int i = 0; i < 10; i++) {
        arr[i] = rand() % 301 - 150;
        cout << arr[i] << " ";
    }
    cout << endl << endl;
    HANDLE t1 = CreateThread(0, 0, Thread1, 0, 0, 0);
    HANDLE t2 = CreateThread(0, 0, Thread2, 0, 0, 0);
    WaitForSingleObject(t1, INFINITE);
    WaitForSingleObject(t2, INFINITE);
    cout << "После: ";
    for (int i = 0; i < 10; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    CloseHandle(t1);
    CloseHandle(t2);
    DeleteCriticalSection(&cs);
    return 0;
}