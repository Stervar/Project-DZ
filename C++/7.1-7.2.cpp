//
//
//#include <iostream>
//#include <windows.h>
//
//using namespace std;
//void myArt() {
//	SetConsoleOutputCP(65001);
//	cout << "⠀⠀⠀⣿⡄⠀⠀⠀⠀⠀ ⣠⣿⠀⠀⠀⠀⠀⠀⠀" << endl;
//	cout << "⠀⠀⠀⣼⣿⣿⡄⠀⣠⡀⣰⣿⣿⡆⠀⠀⠀⠀⠀⠀" << endl;
//	cout << "⠀⠀⢠⣿⣿⣿⣿⣷⣿⣿⣿⣿⣿⣷⡀⠀⠀⠀⠀⠀" << endl;
//	cout << "⠀⠀⣼⣿⣿⣿⠟⠛⢿⣿⣿⣿⣿⣿⣧⣄⡄⠀⠀⠀" << endl;
//	cout << "⠀⢀⣿⣿⠏⠁⠀⠀⠀⠉⠻⣿⣿⣿⣿⣿⣶⡀⠀⠀" << endl;
//	cout << "⠀⢺⠟⣥⡄⠀⠀⣤⣤⣤⣤⠈⠹⣿⣿⣿⣿⣶⡶⠀" << endl;
//	cout << "⠀⢿⣾⡏⠁⠀⠀⠻⣹⣿⠏⠀⣠⣿⣿⣿⣿⣿⠁⠀" << endl;
//	cout << "⠀⠈⢛⠀⠀⠀⠀⠀⠀⢀⣀⣀⣿⣿⣿⣿⣿⣯⠀⠀" << endl;
//	cout << "⠀⠀⠀⠓⣿⣷⣶⣶⣷⣿⣿⣿⣿⣿⣿⣿⣿⡟⠀⠀" << endl;
//	cout << "⠀⠀⣶⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡿⠇⠀" << endl;
//	cout << "⠀⠀⢹⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀" << endl;
//	cout << "⠀⠀⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠀⠀" << endl;
//}
//
//int main() {
//	SetConsoleCP(65001);
//	SetConsoleOutputCP(65001);
//
//	float arr_2x2[2][2];
//	int arr_2x22[2][2] = { { 10, 20 },{ 30, 40 } };
//
//
//	cout << "Задание 7.1" << endl;
//	cout << "Заполните двух мерный массив пж " << endl;
//
//	cin >> arr_2x2[0][0] >> arr_2x2[0][1] >> arr_2x2[1][0] >> arr_2x2[1][1];
//	cout << "\nВведенный массив arr_2x2:" << endl;
//	cout  << arr_2x2[0][0] << " " << arr_2x2[0][1] << "\n"<< arr_2x2[1][0] << " " << arr_2x2[1][1] << endl;
//
//	cout << "Твой массив arr[-1],[-1]: " << arr_2x22[-1][-1] << endl;
//	cout << "Твой массив arr[3],[3]: " << arr_2x22[3][3] << endl;
//	cout << "Твой массив arr[0]: " << arr_2x22[0] << endl;
//	cout << "Твой массив arr[1]: " << arr_2x22[1] << endl;
//
//	
//	myArt();
//	return 0;
//}\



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

	float arr_2x2[2][2];
	int arr_2x22[2][2] = { { 10, 20 },{ 30, 40 } };


	cout << "Task 7.1" << endl;
	cout << "Please fill in the 2D array:" << endl;

	cin >> arr_2x2[0][0] >> arr_2x2[0][1] >> arr_2x2[1][0] >> arr_2x2[1][1];
	cout << "\nEntered array arr_2x2:" << endl;
	cout << arr_2x2[0][0] << " " << arr_2x2[0][1] << "\n" << arr_2x2[1][0] << " " << arr_2x2[1][1] << endl;

	cout << "Your array arr[-1][-1]: " << arr_2x22[-1][-1] << endl;
	cout << "Your array arr[3][3]: " << arr_2x22[3][3] << endl;
	cout << "Your array arr[0]: " << arr_2x22[0] << endl;
	cout << "Your array arr[1]: " << arr_2x22[1] << endl;


	myArt();
	return 0;
}