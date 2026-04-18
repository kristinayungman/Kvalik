// Bil8.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include <iostream>
#include <Windows.h>
using namespace std;

HANDLE hSemaphore;
int arr[10] = { 0 };
DWORD WINAPI WriteTheard(LPVOID param) {
	for (int i = 0;i < 10;i++) {
		Sleep(500);
		arr[i] = i + 1;
		cout << "Заполнен элемент" << arr[i] << endl;
		ReleaseSemaphore(hSemaphore,1,NULL);
	}
	return 0;
}
DWORD WINAPI LookTheard(LPVOID param) {
	for (int i = 0;i < 10;i++) {
		WaitForSingleObject(hSemaphore,INFINITE);
		cout << "Текущий массив" << endl;
		for (int i = 0;i < 10;i++) {
			cout << arr[i] << " ";
		}
		cout << endl;
	}
	return 0;
}
int main() {
	setlocale(0,"rus");
	cout << "Начальный массив" << endl;
	for (int i = 0;i < 10;i++) {
		cout << arr[i] << " ";
	}cout << endl;
	hSemaphore = CreateSemaphore(NULL, 0, 10, NULL);
	HANDLE hTread1 = CreateThread(NULL, 0, WriteTheard, NULL, 0, NULL);
	HANDLE hTread2 = CreateThread(NULL, 0, LookTheard, NULL, 0, NULL);
	WaitForSingleObject(hTread1,INFINITE);
	WaitForSingleObject(hTread2,INFINITE);
	CloseHandle(hTread1);
	CloseHandle(hTread2);
	CloseHandle(hSemaphore);
	return 0;
}





















//#include <iostream>
//#include <windows.h>
//using namespace std;
//
//int arr[10] = { 0 };
//HANDLE hSemaphore;
//// Функция заполнения массива (поток 1)
//DWORD WINAPI FillThread(LPVOID lpParam) {
//    for (int i = 0; i < 10; i++) {
//        Sleep(500); // Ждём 500 мс
//        arr[i] = i + 1;
//        cout << "Заполнен элемент [" << i << "] = " << arr[i] << endl;
//        // Сигнализируем семафору (элемент готов)
//        ReleaseSemaphore(hSemaphore, 1, NULL);
//    }
//    return 0;
//}
//
//// Функция отображения массива (поток 2)
//DWORD WINAPI DisplayThread(LPVOID lpParam) {
//    for (int i = 0;i < 10;i++) {
//        // Ждём сигнал от семафора (что есть новые данные)
//        WaitForSingleObject(hSemaphore, INFINITE);
//        cout << "Текущий массив: ";
//        for (int i = 0; i < 10; i++) {
//            if (arr[i] != 0) {
//                cout << arr[i] << " ";
//            }
//        }
//        cout << endl;
//    }
//    return 0;
//}
//
//int main() {
//    setlocale(0,"rus");
//    cout << "Начальный массив: ";
//    for (int i = 0; i < 10; i++) {
//        cout << arr[i] << " ";
//    }
//    cout << endl;
//    hSemaphore = CreateSemaphore(NULL, 0, 10, NULL);
//    HANDLE hThread1 = CreateThread(NULL, 0, FillThread,NULL, 0,NULL);
//    HANDLE hThread2 = CreateThread(NULL, 0, DisplayThread,NULL, 0, NULL);
//    WaitForSingleObject(hThread1, INFINITE);
//    WaitForSingleObject(hThread2, INFINITE);
//    CloseHandle(hThread1);
//    CloseHandle(hThread2);
//    CloseHandle(hSemaphore);
//    cout << "\nГотово! Все потоки завершены." << endl;
//    return 0;
//}