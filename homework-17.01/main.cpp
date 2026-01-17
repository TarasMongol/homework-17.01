#include<iostream>
#include<thread>
#include<windows.h>
#include<fstream>
using namespace std;


void printNumbers() {
	for (int i = 1; i <= 100; i++) {
		cout << "Numbers: " << i << endl;
		Sleep(200); 
	}
}


void printLetters() {
	for (char c = 'A'; c <= 'Z'; c++) {
		cout << "Letters: " << c << endl;
		Sleep(500);
	}
}

void saveFile()
{
	ofstream fail("numbers.txt");
	if (!fail.is_open()) {
		cout << "File not opened!" << endl;
		return;
	}
	for (int i = 1; i <= 100; i++) {
		fail << i << endl;
	}
	fail.close();
	cout << "File saved!" << endl;
}

void saveFile2()
{
	ofstream fail("letters.txt");
	if (!fail.is_open()) {
		cout << "File not opened!" << endl;
		return;
	}
	for (char c = 'A'; c <= 'Z'; c++) {
		fail << c << endl;
	}
	fail.close();
	cout << "File saved!" << endl;
}

void loadFile()
{
	ifstream fail("numbers.txt");
	if (!fail.is_open()) {
		cout << "File not opened!" << endl;
		return;
	}
	int number;
	while (fail >> number) {
		cout << number << endl;
	}
	fail.close();
	cout << "File loaded!" << endl;
}

void loadFile2()
{
	ifstream fail("letters.txt");
	if (!fail.is_open()) {
		cout << "File not opened!" << endl;
		return;
	}
	char letter;
	while (fail >> letter) {
		cout << letter << endl;
	}
	fail.close();
	cout << "File loaded!" << endl;
}


int main() {
	setlocale(0, "ru");
	
	thread t1(printNumbers);
	thread t2(printLetters);


	t1.join();
	t2.join();

	saveFile();
	saveFile2();
	loadFile();
	loadFile2();

	int a, b;
	cout << "Enter a-> ";
	cin >> a;
	cout << "Enter b-> ";
	cin >> b;
	int sum = 0;

	for (int i = 0; i < b; i++) {
		sum += i;
	}

	cout << "All threads finished." << endl;
	cout << "Main thread finished." << endl;
	cout << "Sum: " << sum << endl;
	return 0;
}