// Bil24.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

/*int* Calk(int** matrix, int N, int M)*/

void Calk(int** matrix, int* sums, int N, int M){
	//int* sums = new int[N];
	for (int i = 0;i < N;i++) {
		sums[i] = 0;
		for (int j = 0;j < M;j++) {
			sums[i] += matrix[i][j];
		}
	}
	cout << "\nСуммы по строкам:" << endl;
	    for (int i = 0; i < N; i++) {
	        cout << "Строка " << i + 1 << ": " << sums[i] << endl;
	    }
		//return 0;
}
int main() {
	setlocale(0,"rus");
	srand(time(0));
	cout << "Введите колличество строк для матрицы" << endl;
	int N;
	cin >> N;
	cout << "Введите колличество столбцов для матрицы" << endl;
	int M;
	cin >> M;
	int** matrix = new int* [N];
	for (int i = 0; i < N;i++) {
		matrix[i] = new int[M];
	}
	cout << "" << N << "x" << M << endl;
	for (int i = 0;i < N;i++) {
		for (int j = 0;j < M;j++) {
			matrix[i][j] = rand() % 100;
			cout << matrix[i][j] << "\t";
		}
		cout << endl;
	}
	//int* rowsSum=Calk(matrix,N,M);
	int* rowsSum = new int[N];
	Calk(matrix,rowsSum,N,M);

	delete[] rowsSum;
	for (int i = 0;i < N;i++) {
		delete matrix[i];
	}
	delete[] matrix;
	cout << "Память освобождена" << endl;
	return 0;
}


//#include <iostream>
//#include <cstdlib>  // для rand() и srand()
//#include <ctime>    // для time()
//
//using namespace std;
//
//// Функция: считает суммы строк и возвращает массив сумм
//int* calculateRowSums(int** matrix, int N, int M) {
//    // Выделяем память под массив сумм (N элементов)
//    int* sums = new int[N];
//
//    for (int i = 0; i < N; i++) {
//        sums[i] = 0; // обнуляем текущую сумму
//        for (int j = 0; j < M; j++) {
//            sums[i] += matrix[i][j]; // добавляем элемент строки
//        }
//    }
//
//    return sums; // возвращаем указатель на массив сумм
//}
//
////// Функция: освобождает память от матрицы
////void freeMatrix(int** matrix, int N) {
////    for (int i = 0; i < N; i++) {
////        delete[] matrix[i]; // освобождаем каждую строку
////    }
////    delete[] matrix; // освобождаем саму матрицу
////}
////
////// Функция: освобождает память от массива сумм
////void freeArray(int* array) {
////    delete[] array;
////}
//
//int main() {
//    setlocale(0, "rus");
//    // Инициализируем генератор случайных чисел
//    srand(time(0));
//
//    int N, M;
//
//    cout << "Введите количество строк (N): ";
//    cin >> N;
//    cout << "Введите количество столбцов (M): ";
//    cin >> M;
//
//    // Проверка на корректность ввода
//    if (N <= 0 || M <= 0) {
//        cout << "Ошибка: размеры должны быть положительными!" << endl;
//        return 1;
//    }
//
//    // === ШАГ 1: Динамическое выделение памяти под матрицу ===
//    int** matrix = new int* [N]; // массив указателей на строки
//
//    for (int i = 0; i < N; i++) {
//        matrix[i] = new int[M]; // каждая строка — массив из M элементов
//    }
//
//    // === ШАГ 2: Заполнение матрицы случайными числами ===
//    cout << "\nМатрица (" << N << "x" << M << "):" << endl;
//    for (int i = 0; i < N; i++) {
//        for (int j = 0; j < M; j++) {
//            matrix[i][j] = rand() % 100; // случайное число от 0 до 99
//            cout << matrix[i][j] << "\t";
//        }
//        cout << endl;
//    }
//
//    // === ШАГ 3: Вычисляем суммы строк ===
//    int* rowSums = calculateRowSums(matrix, N, M);
//
//    cout << "\nСуммы по строкам:" << endl;
//    for (int i = 0; i < N; i++) {
//        cout << "Строка " << i + 1 << ": " << rowSums[i] << endl;
//    }
//
//    //// === ШАГ 4: Освобождение памяти ===
//    //freeMatrix(matrix, N);      // освобождаем матрицу
//    //freeArray(rowSums);         // освобождаем массив сумм
//    //cout << "\nПамять успешно освобождена." << endl;
//
//    return 0;
//} 