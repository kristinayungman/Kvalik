// trigger1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include <iostream>
#include <windows.h>
#include <conio.h>
using namespace std;

int main() {
	setlocale(0,"rus");
	cout << "Event1" << endl;
	HANDLE hEvent = OpenEventA(EVENT_MODIFY_STATE, FALSE, "Global\\Ev1");
	if (!hEvent) {
		cout << "Ошибка открытия события" << endl;
		return 1;
	}
	SetEvent(hEvent);
	cout << "Событие 1 активированно" << endl;
	CloseHandle(hEvent);
	_getch();
	return 0;
}
//int main() {
//    setlocale(LC_ALL, "Russian");
//    cout << "=== Триггер 1 ===" << endl;
//
//    HANDLE hEvent = OpenEventA(EVENT_MODIFY_STATE, FALSE, "Event1");
//    if (!hEvent) {
//        cerr << "Не удалось открыть событие"<< endl;
//        return 1;
//    }
//    SetEvent(hEvent);
//    cout << "Событие 1 активировано!"<< endl;
//    CloseHandle(hEvent);
//    _getch();
//    return 0;
//}