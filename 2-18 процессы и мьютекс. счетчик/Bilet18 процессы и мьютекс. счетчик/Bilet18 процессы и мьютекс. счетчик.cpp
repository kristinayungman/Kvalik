// Bilet18 процессы и мьютекс. счетчик.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//


























//#include <iostream>
//#include <Windows.h>
//using namespace std;
//
//int main()
//{
//	setlocale(0, "rus");
//	HANDLE hMutex = CreateMutex(NULL,FALSE, L"nnn");
//	if (hMutex == NULL) {
//		cout << "Mutext full" << endl;
//		return GetLastError();
//	}
//	cout << "Wait" << endl;
//	DWORD dwResult = WaitForSingleObject(hMutex, INFINITE);
//
//	if (dwResult != WAIT_OBJECT_0) {
//		cout << "Ошибка ожидания мьютекса." << endl;
//		CloseHandle(hMutex);
//		return 1;
//	}
//	cout << "good" << endl;
//	for (int i = 0; i < 51; i++) {
//		cout << "cout:" << i << endl;
//		Sleep(1000);
//	}
//	ReleaseMutex(hMutex);
//	CloseHandle(hMutex);
//	return 0;
//}