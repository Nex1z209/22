#include <iostream>
#include <Windows.h>
using namespace std;
int main() {
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	int arrInt[10] = { 1,20,32,4,1,2,2,54,23,0 };
	cout << "[+] Массив INT:" << endl;
	for (int i = 0; i < 10; i++) {
		cout << "[+] arrInt [ " << i << " ] | значение: " << arrInt[i] << endl;
	}
	cout << endl;

	short arrShort[10] = { 10,20,30,40,50,60,70,80,90,100 };
	cout << "[+] Массив SHORT:" << endl;
	for (int i = 0; i < 10; i++) {
		cout << "[+] arrShort [ " << i << " ] | значение: " << arrShort[i] << endl;
	}
	cout << endl;

	long arrLong[10] = { 1000L,2000L,3000L,4000L,5000L,6000L,7000L,8000L,9000L,10000L };
	cout << "[+] Массив LONG:" << endl;
	for (int i = 0; i < 10; i++) {
		cout << "[+] arrLong [ " << i << " ] | значение: " << arrLong[i] << endl;
	}
	cout << endl;

	float arrFloat[10] = { 1.1f,2.2f,3.3f,4.4f,5.5f,6.6f,7.7f,8.8f,9.9f,10.1f };
	cout << "[+] Массив FLOAT:" << endl;
	for (int i = 0; i < 10; i++) {
		cout << "[+] arrFloat [ " << i << " ] | значение: " << arrFloat[i] << endl;
	}
	cout << endl;

	double arrDouble[10] = { 0.12, 0.23, 0.34, 0.45, 0.56, 0.67, 0.78, 0.89, 0.91, 1.01 };
	cout << "[+] Массив DOUBLE:" << endl;
	for (int i = 0; i < 10; i++) {
		cout << "[+] arrDouble [ " << i << " ] | значение: " << arrDouble[i] << endl;
	}
	cout << endl;

	bool arrBool[10] = {true, false, true, false, true, true, false, false, true, false};
	cout << "[+] Массив BOOL:" << endl;
	for (int i = 0; i < 10; i++) {
		cout << "[+] arrBool [ " << i << " ] | значение: " << arrBool[i] << endl;
	}
	cout << endl;

	char arrChar[10] = { 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J' };
	cout << "[+] Массив CHAR:" << endl;
	for (int i = 0; i < 10; i++) {
		cout << "[+] arrChar [ " << i << " ] | значение: " << arrChar[i] << endl;
	}
	cout << endl;

	string arrString[10] = { "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine", "Ten"};
	cout << "[+] Массив STRING:" << endl;
	for (int i = 0; i < 10; i++) {
		cout << "[+] arrString [ " << i << " ] | значение: " << arrString[i] << endl;
	}
	return 0;

}
