// Bil19.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//диспетчер
#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    HANDLE hSem = CreateSemaphore(NULL, 3, 3, L"SuperSem");
    if (!hSem) {
        cout << "Ошибка создания семафора: " << GetLastError() << endl;
        return 1;
    }
    HANDLE hProcesses[6];
    for (int k = 0; k < 6; ++k) hProcesses[k] = NULL;
    wchar_t exePath[] = L"C:\\Users\\Ноутбук\\Desktop\\ЭКЗАМЕНГариев\\19 Семафоры и дескрипторы. Диспетчер\\Bil19\\x64\\Debug\\Ispolnit.exe ";
    for (int i = 0; i < 6; i++) {
        STARTUPINFO si = { sizeof(si) };
        PROCESS_INFORMATION pi = { 0 };

        if (CreateProcess(NULL, exePath, NULL, NULL, FALSE, 0, NULL, NULL, &si, &pi)) {
            hProcesses[i] = pi.hProcess; // Сохраняем хендл процесса
            cout << "Диспетчер: Запущен процесс #" << (i + 1) << endl;
        }
        else {
            cout << "Диспетчер: ОШИБКА запуска процесса #" << (i + 1) << ". Код ошибки: " << GetLastError() << endl;
        }
    }
    cout << "Диспетчер: Ожидание завершения всех процессов..." << endl;
    DWORD waitResult = WaitForMultipleObjects(6, hProcesses, TRUE, INFINITE);

    if (waitResult == WAIT_FAILED) {
        cout << "Ошибка ожидания: " << GetLastError() << endl;
    }
    else {
        cout << "Диспетчер: Все процессы завершили работу." << endl;
    }
    for (int i = 0; i < 6; i++) {
        if (hProcesses[i] != NULL) {
            CloseHandle(hProcesses[i]);
        }
    }
    CloseHandle(hSem);
    return 0;
}