// Bilet1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
//#include <iostream>
//using namespace std;
//struct List {
//    int value = 0;
//    List* next = nullptr;
//};
//void addToList(List& list, int value) {
//    List* cur = &list;
//    while (cur->next != nullptr) {
//        cur = cur->next;
//    }
//    cur->next = new List{ value, nullptr };
//}
//
//void displayList(List& list) {
//    List* current = &list;
//    while (current != nullptr) {
//        cout << current->value << " ";
//        current = current->next;
//    }
//    cout << endl;
//}
//int main() {
//    List* head = new List{ 10, nullptr };
//    addToList(*head, 15);
//    addToList(*head, 20);
//    displayList(*head);
//    //// Освобождение памяти
//    while (head != nullptr) {
//        List* temp = head;
//        head = head->next;
//        delete temp;
//    }
//    //Разименование указателя
//    int a = 5;
//    int* ptr = &a;
//    cout << ptr << endl;
//    cout << *ptr << endl;
//    return 0;
//}

//#include <iostream>
//#include <ctime>
//#include<cstdlib>
//using namespace std;
//struct NodeList {
//	int x;
//	int y;
//	NodeList* next;
//};
//void AddList(NodeList& _list, int _x, int _y) {
//	NodeList* newnode = new NodeList();
//	newnode->x = _x;
//	newnode->y = _y;
//	newnode->next = _list.next;
//	_list.next = newnode; 
//}
//// Функция вывода всего списка
//void PrintList(const NodeList& head) {
//	NodeList* current = head.next; // Начинаем с первого реального элемента
//	while (current != nullptr) {
//		cout << "x: " << current->x << ", y: " << current->y << endl;
//		current = current->next; // Переходим к следующему элементу
//	}
//}
//int main() {
//	NodeList list;
//	list.next = nullptr;
//	AddList(list, 3, 4);
//	AddList(list, 6, 8);
//	AddList(list, 7, 2);
//	cout << "Содержимое списка:" << endl;
//	PrintList(list);
//
//}