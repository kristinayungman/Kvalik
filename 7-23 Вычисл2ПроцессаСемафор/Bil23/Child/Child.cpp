// Child.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include <iostream>
#include <Windows.h>
using namespace std;

int main() {
	setlocale(0, "rus");
	HANDLE hSem = OpenSemaphore(SYNCHRONIZE | SEMAPHORE_MODIFY_STATE, FALSE, L"hsema");
	HANDLE hMutex = CreateMutex(NULL, FALSE, L"hmut");
	WaitForSingleObject(hSem, INFINITE);
	DWORD pid = GetCurrentProcessId();
	WaitForSingleObject(hMutex, INFINITE);
	cout << "Proc start-" << pid << endl;
	ReleaseMutex(hMutex);
	int sum = 0;
	for (int i = 0;i < 10;i++) {
		sum+=i;
	}
	Sleep(1000);
	WaitForSingleObject(hMutex, INFINITE);
	cout << "Finish proc-" << pid <<"sum="<<sum<< endl;
	ReleaseMutex(hMutex);
	ReleaseSemaphore(hSem, 1, NULL);
	CloseHandle(hSem);
	CloseHandle(hMutex);
	return 0;
}