#include <iostream>
#include <windows.h>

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

	srand(static_cast<int>(time(0)));
	const int rows = 7, columns = 5;
	int arr[rows][columns], choice, num;

	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			arr[i][j] = rand() % 21 - 10;
		}
	}

	for (int i = 0; i < 5; i++) {
		cout << '\t' << '[' << i << ']';
	}
	cout << endl << endl;

	for (int i = 0; i < rows; i++) {
		cout << '[' << i << ']';
		for (int j = 0; j < columns; j++) {
			if (arr[i][j] < 0) {
				cout << '\t' << '(' << arr[i][j] << ')';
			}
			else {
				cout << '\t' << ' ' << arr[i][j];
			}
		}
		cout << endl << endl;
	}

	cout << "Какую строчку вы хотите вывести?" << endl << "_>: ";
	cin >> choice;

	for (int i = 0; i < columns; i++) {
		cout << arr[choice][i] << ' ';
	}

	cout << endl << "Какие числа вы хотите найти?: ";
	cin >> num;

	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			if (num == arr[i][j]) {
				cout << "\nЭлемент найден по этому индексу: " << '[' << i << ']' << '[' << j << ']';
			}
		}
	}

	cout << endl;
	myArt();
	return 0;
}
