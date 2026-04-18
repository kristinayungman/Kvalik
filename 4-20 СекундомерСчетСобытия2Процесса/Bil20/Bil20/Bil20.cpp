// Bil20.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include <iostream>
#include <windows.h>
#include <conio.h>
using namespace std;

const char* EVENT_NAME[2] = { "Event1","Event2" };
int main() {
    SetConsoleOutputCP(1251); 
    int counter = 0;
    bool paused = false;
   
    HANDLE hEvents[2];
    for (int i = 0;i < 2;i++) {
        hEvents[i] = CreateEventA(NULL,FALSE,FALSE,EVENT_NAME[i]);
    }
    cout << "q-выход" << endl;
    char key;
    while (true) {
        if (_kbhit()) {
            key = _getch();
            if (key == 'q') break;
        }
        DWORD result = WaitForMultipleObjects(2, hEvents, FALSE, 1000);
        if (result == WAIT_OBJECT_0) {
            cout << "Текущий счетчик: " << counter << endl;
        }
        else if (result == WAIT_OBJECT_0 + 1) {
            paused = !paused;
            if (paused)
                cout << "Пауза" << endl;
            else
                cout << "Продолжить" << endl;
        }
        else if (result == WAIT_TIMEOUT) {
            // Прошла 1 секунда, ничего не нажали в контроллере
            if (!paused) {
                counter++; 
            }
        }
    }
    for (int i = 0;i < 2;i++) {
        CloseHandle(hEvents[i]);
    }
    return 0;
}

