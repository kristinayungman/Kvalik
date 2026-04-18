// Bil15.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

//#include <iostream>
//#include <windows.h>
//#include <ctime>
//
//int balance = 1000;
//CRITICAL_SECTION cs;
//int operationsDone = 0;
//const int MAX_OPERATIONS = 100;
//
//DWORD WINAPI DepositFunc(LPVOID lpParam) {
//    while (true) {
//        EnterCriticalSection(&cs);
//
//        if (operationsDone >= MAX_OPERATIONS) {
//            LeaveCriticalSection(&cs);
//            break;
//        }
//        int amount = rand() % 1000 + 50;
//        balance += amount;
//        operationsDone++;
//        std::cout << "[ПОПОЛНЕНИЕ] +$" << amount
//            << " | Баланс: $" << balance
//            << " | Операций: " << operationsDone << std::endl;
//        LeaveCriticalSection(&cs);
//        Sleep(rand() % 41 + 10);
//    }
//
//    return 0;
//}
//DWORD WINAPI WithdrawFunc(LPVOID lpParam) {
//    while (true) {
//        EnterCriticalSection(&cs);
//        if (operationsDone >= MAX_OPERATIONS) {
//            LeaveCriticalSection(&cs);
//            break;
//        }
//        int amount2 = rand() % 1500+50;
//        if (balance - amount2 >= 0) {
//            balance -= amount2;
//            operationsDone++;
//            std::cout << "[СНЯТИЕ]    -$" << amount2
//                << " | Баланс: $" << balance
//                << " | Операций: " << operationsDone << std::endl;
//        }
//        else {
//            std::cout << "[ОТКАЗ] Недостаточно средств для снятия $" << amount2
//                << " (баланс: $" << balance << ")" << std::endl;
//        }
//        LeaveCriticalSection(&cs);
//        Sleep(rand() % 41 + 10);
//    }
//    return 0;
//}
//
//int main() {
//    setlocale(0,"rus");
//    InitializeCriticalSection(&cs);
//    HANDLE hDepositThread = CreateThread(NULL, 0, DepositFunc, NULL, 0, NULL);
//    HANDLE hWithdrawThread = CreateThread(NULL, 0, WithdrawFunc, NULL, 0, NULL);
//    if (hDepositThread == NULL || hWithdrawThread == NULL) {
//        std::cerr << "Ошибка создания потоков!" << std::endl;
//        return 1;
//    }
//    HANDLE threads[2] = { hDepositThread, hWithdrawThread };
//    WaitForMultipleObjects(2, threads, TRUE, INFINITE);
//    CloseHandle(hDepositThread);
//    CloseHandle(hWithdrawThread);
//    DeleteCriticalSection(&cs);
//    return 0;
//}