// trigger2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include <iostream>
#include <windows.h>

using namespace std;
int main() {
	setlocale(0, "rus");
	cout << "Event1" << endl;
	HANDLE hEvent = OpenEventA(EVENT_MODIFY_STATE, FALSE, "Global\\Ev2");
	if (!hEvent) {
		cout << "Ошибка открытия события" << endl;
		return 1;
	}
	SetEvent(hEvent);
	cout << "Событие 1 активированно" << endl;
	CloseHandle(hEvent);
	return 0;
}