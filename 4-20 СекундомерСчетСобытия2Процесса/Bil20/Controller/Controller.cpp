// Controller.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
// Управляющая программа
#include <iostream>
#include <windows.h>
#include <conio.h>
using namespace std;

int main() {
    setlocale(0,"rus");
    cout << "S-Показать,P-Пауза/Продолжение,Q-Выход\n";
    HANDLE hShowEvent = OpenEvent(EVENT_MODIFY_STATE, FALSE, L"Event1");
    HANDLE hPauseEvent = OpenEvent(EVENT_MODIFY_STATE, FALSE, L"Event2");
    if (!hShowEvent || !hPauseEvent) {
        cerr << "Запустите секундомер\n";
        return 1;
    }
    char key;
    while ((key = _getch()) != 'q') {
        if (key == 's') {
            SetEvent(hShowEvent);
            cout << "Показать счетчик\n";
        }
        else if (key == 'p') {
            SetEvent(hPauseEvent);
            cout << "Пауза/Продолжить\n";
        }
    }
    CloseHandle(hShowEvent);
    CloseHandle(hPauseEvent);
    return 0;
}