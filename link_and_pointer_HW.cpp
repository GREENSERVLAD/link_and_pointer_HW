
#include <locale>
#include <Windows.h>
#include <iostream>
#include <algorithm>
using namespace std;
//Завдання 1
//Використовуючи два покажчики на масив цілих чисел, скопіювати один масив в інший.Використовувати в програмі арифметику покажчиків для просування масивом, а також оператор розіменування.
void set_arr_rand(int* arr, int size)
{
    srand(time(0));
	for (int i=0; i<size;i++){
		arr[i] = 0 + rand() % 101;
	}
}
void copy_arr(int* original, int* copy, int size) {
	for (int i = 0; i < size; i++) {
		*copy = *original;
		original++;
		copy++;
	}
}
void print_arr(const int* original, const int* copy, int size) {
	cout << "Початковий масив: " << endl;
	for (int i = 0; i < size; i++) {
		cout << original[i] << " ";
	}
	cout << endl;
	cout << "Копія: " << endl;
	for (int i = 0; i < size; i++) {
		cout << copy[i] << " ";
	}
	cout << endl;
}
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	const int size = 10;
	int original[size] = {};
	int copy[size] = {};
	set_arr_rand(original, size);
	copy_arr(original, copy, size);
	print_arr(original, copy, size);
}
//Завдання 2
//Використовуючи покажчик на масив цілих чисел, змінити порядок проходження елементів масиву на протилежний.
//Використовувати в програмі арифметику покажчиків для просування масивом, а також оператор розіменування.
//void set_arr_rand(int* arr, int size) {
//	
//    srand(time(0));
//	for (int i=0; i<size;i++){
//		arr[i] = 0 + rand() % 101;
//	}
//}
//void reverse_arr(int* arr, int size) {
//	int* left = arr;
//	int* right = arr + size -1;
//	while (left < right) {
//		swap(*left, *right);
//		left++;
//		right--;
//	}
//}
//void print_arr(int* arr, int size) {
//	for (int i = 0; i < size; i++) {
//		cout << arr[i] << " ";
//	}
//	cout << endl;
//}
//int main() {
//		SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//	const int size = 10;
//	int arr[size] = {};
//	set_arr_rand(arr, size);
//	cout << "Оригінал: " << endl;
//	print_arr(arr, size);
//	reverse_arr(arr, size);
//	cout << "Реверс: " << endl;
//	print_arr(arr, size);
//}
//Завдання 3
//Використовуючи два покажчики на масиви цілих чисел, скопіювати один масив в інший так, щоб у другому масиві елементи перебували у зворотному порядку.
//Використовувати в програмі арифметику покажчиків для просування масивом, а також оператор розіменування.
//void set_arr_rand(int* arr, int size) {
//	
//    srand(time(0));
//	for (int i=0; i<size;i++){
//		arr[i] = 0 + rand() % 101;
//	}
//}
//void reverse_copy_arr(int* orig,int* copy_reverse, int size) 
//{
//	int* orig_end = orig + size -1;
//    for (int i=0; i<size; i++) {
//		*copy_reverse= *orig_end;
//		copy_reverse=copy_reverse+1;
//		orig_end=orig_end-1;
//	}
//}
//void print_arr(int* arr, int size) {
//	for (int i = 0; i < size; i++) {
//		cout << arr[i] << " ";
//	}
//	cout << endl;
//}
//int main() {
//		SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//	const int size = 10;
//	int arr[size] = {};
//	int arr_reverse[size] = {};
//	set_arr_rand(arr, size);
//	cout << "Оригінал: " << endl;
//	print_arr(arr, size);
//	reverse_copy_arr(arr, arr_reverse, size);
//	cout << "Копія Реверс: " << endl;
//	print_arr(arr_reverse, size);
//}
