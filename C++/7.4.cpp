#include <iostream>
#include <windows.h>
#include <ctime>

using namespace std;

void myArt() {
	SetConsoleOutputCP(65001);
	cout << "⠀⠀⠀⣿⡄⠀⠀⠀⠀⠀ ⣠⣿⠀⠀⠀⠀⠀⠀⠀" << endl;
	cout << "⠀⠀⠀⣼⣿⣿⡄⠀⣠⡀⣰⣿⣿⡆⠀⠀⠀⠀⠀⠀" << endl;
	cout << "⠀⠀⢠⣿⣿⣿⣿⣷⣿⣿⣿⣿⣿⣷⡀⠀⠀⠀⠀⠀" << endl;
	cout << "⠀⠀⣼⣿⣿⣿⠟⠛⢿⣿⣿⣿⣿⣿⣧⣄⡄⠀⠀⠀" << endl;
	cout << "⠀⢀⣿⣿⠏⠁⠀⠀⠀⠉⠻⣿⣿⣿⣿⣿⣶⡀⠀⠀" << endl;
	cout << "⠀⢺⠟⣥⡄⠀⠀⣤⣤⣤⣤⠈⠹⣿⣿⣿⣿⣶⡶⠀" << endl;
	cout << "⠀⢿⣾⡏⠁⠀⠀⠻⣹⣿⠏⠀⣠⣿⣿⣿⣿⣿⠁⠀" << endl;
	cout << "⠀⠈⢛⠀⠀⠀⠀⠀⠀⢀⣀⣀⣿⣿⣿⣿⣿⣯⠀⠀" << endl;
	cout << "⠀⠀⠀⠓⣿⣷⣶⣶⣷⣿⣿⣿⣿⣿⣿⣿⣿⡟⠀⠀" << endl;
	cout << "⠀⠀⣶⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡿⠇⠀" << endl;
	cout << "⠀⠀⢹⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀" << endl;
	cout << "⠀⠀⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠀⠀" << endl;
}

int main() {
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	int const colums = 7;
	int const raws = 7;
	srand(int(time(0)));
	int max, min, first_num, second_num;
	int arr[raws][colums];

	// Задаём размер самого исходного массива с рандомными числами (Конечно 7x7)
	for (int i = 0; i < raws; i++) {
		for (int j = 0; j < colums; j++) {
			arr[i][j] = rand() % 10; 
		}
	}

	// Выводим массив (двумерный) я даже напишу ниже
	cout << "Массив 7x7 " << endl;
	for (int i = 0; i < raws; i++) {
		for (int j = 0; j < colums; j++) {
			cout << arr[i][j] << "\t";
		}
		cout << endl;
	}

	// Даём минимальный и максимальный элементы массива 
	max = min = arr[0][0];
	for (int i = 0; i < raws; i++) {
		for (int j = 0; j < colums; j++) {
			if (arr[i][j] > max) {
				max = arr[i][j];
			}
			if (arr[i][j] < min) {
				min = arr[i][j];
			}
		}
	}

    cout << "Минимум: " << min << endl
        << "Максимум: " << max << "\nВведите координаты (от 0 до 6) два значения для умножения элемента на 2 а то не сработает " << endl;
    cout << "Первое число: ";cin >> first_num;
	cout << "Второе число: ";cin >> second_num;

	// Проверяем координаты и умножаем выбранный элемент на 2
	if (first_num < raws && second_num < colums && first_num >= 0 && second_num >= 0) {
		arr[first_num][second_num] *= 2;
		for (int i = 0; i < raws; i++) {
			for (int j = 0; j < colums; j++) {
				cout << arr[i][j] << "\t";
			}
			cout << endl;
		}
	}
	else {
		cout << "Введи норм числа" << endl;
	}

	myArt();
	return 0;
}
