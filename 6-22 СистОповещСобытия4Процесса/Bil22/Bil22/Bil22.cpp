// Bil22.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include <iostream>
#include <windows.h>
using namespace std;

const char* EVENT_NAME[3] = { "Global\\Ev1","Global\\Ev2","Global\\Ev3" };
int main() {
	setlocale(0, "rus");
	cout << "Wait-10sec" << endl;
	HANDLE events[3];
	for (int i = 0;i < 3;i++) {
		events[i] = CreateEventA(NULL, FALSE, FALSE, EVENT_NAME[i]);
		if (!events[i]) {
			cout << "error event" << endl;
			return 1;
		}
	}
	while (true) {
		DWORD rez = WaitForMultipleObjects(3, events, FALSE, 10000);
		switch (rez) {
		case WAIT_OBJECT_0 + 0: cout << "Event1" << endl;break;
		case WAIT_OBJECT_0 + 1: cout << "Event2" << endl; break;
		case WAIT_OBJECT_0 + 2: cout << "Event3" << endl; break;
		case WAIT_TIMEOUT: cout << "Time close" << endl; break;
		default: cout << "Ошибка ожидания" << endl; break;
		}
	}
	for (int i = 0;i < 3;i++) {
		CloseHandle(events[i]);
	}
	return 0;
}












//const char* EVENT_NAMES[3] = {
//    "Event1",
//    "Global\\Event2",
//    "Global\\Event3"
//};
//int main() {
//    setlocale(LC_ALL, "Russian");
//    cout << "=== Основной процесс: ожидание событий ===" << endl;
//    cout << "Ожидаем любое из 3 событий... Тайм-аут: 10 секунд." << endl;
//    HANDLE events[3];
//    for (int i = 0; i < 3; ++i) {
//        events[i] = CreateEventA(NULL, FALSE, FALSE, EVENT_NAMES[i]);
//        if (!events[i]) {
//            cerr << "Ошибка создания события " << EVENT_NAMES[i] << endl;
//            return 1;
//        }
//    }
//    while (true) {
//        DWORD result = WaitForMultipleObjects(3, events, FALSE, 100000);
//        switch (result) {
//        case WAIT_OBJECT_0 + 0:
//            cout << "\nСобытие 1 произошло!" << endl;
//            break;
//        case WAIT_OBJECT_0 + 1:
//            cout << "\nСобытие 2 произошло!" << endl;
//            break;
//        case WAIT_OBJECT_0 + 2:
//            cout << "\nСобытие 3 произошло!" << endl;
//            break;
//        case WAIT_TIMEOUT:
//            cout << "\nТайм-аут! Ни одно событие не произошло за 10 секунд." << endl;
//            break;
//        default:
//            cout << "\nОшибка ожидания объектов." << endl;
//            break;
//        }
//    }
//    for (int i = 0; i < 3; ++i) {
//        CloseHandle(events[i]);
//    }
//    return 0;
//}