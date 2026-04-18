// Bil23.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
// Родительский процесс
#include <iostream>
#include <Windows.h>
using namespace std;

int main() {
	setlocale(0, "rus");
	HANDLE hSem = CreateSemaphore(NULL, 2, 2, L"hsema");
	if (hSem==NULL) {
		cout << "Sem no" << GetLastError() << endl;
	}
	HANDLE hProc[4];
	STARTUPINFO si{};
	PROCESS_INFORMATION pi{};
	si.cb = sizeof(si);
	wchar_t mline[] = L"C:\\Users\\Ноутбук\\Desktop\\ЭКЗАМЕНГариев\\23 Вычисл2ПроцессаСемафор\\Bil23\\x64\\Debug\\Child.exe ";
	for (int i = 0;i < 4;i++) {
		if (CreateProcess(NULL, mline, NULL, NULL, FALSE, 0, NULL, NULL, &si, &pi)) {
			hProc[i] = pi.hProcess;
			cout << "Proc zapusk" << i + 1 << endl;
		}
		else { cout << "Ошибка создания процесса" << endl; }
	}
	cout << "wait proccess" << endl;
	WaitForMultipleObjects(4, hProc, TRUE, INFINITE);
	cout << "proc close" << endl;
	for (int i = 0;i < 4;i++) {
		CloseHandle(hProc[i]);
	}
	CloseHandle(hSem);
	return 0;
}