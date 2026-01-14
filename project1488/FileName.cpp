#include <iostream>
#include <windows.h>
#include <fstream>
#include <thread>

using namespace std;

void printNumbers() {
	int numbers;

	cout << "First thread: " << endl;
	ifstream in("TextNumbers.txt");

	if (in.is_open())
	{

		while (!in.eof())
		{
			in >> numbers;
			cout << numbers << endl;
			Sleep(500);
		}

		in.close();
	}
	else
	{
		cout << "Could not open the file" << endl;
	}	
}

void printLetters() {
	char letters;

	cout << "Second thread: " << endl;
	ifstream in2("TextLetters.txt");

	if (in2.is_open())
	{

		while (!in2.eof())
		{
			in2 >> letters;
			cout << letters << endl;
			Sleep(500);
		}

		in2.close();
	}
	else
	{
		cout << "Could not open the file" << endl;
	}
}

int main() {
	ofstream out("TextNumbers.txt");
	ofstream out2("TextLetters.txt");

	if (out.is_open())
	{
		for (size_t i = 1; i < 100; i++)
		{
			out << i << endl;
		}
		out.close();
	}
	else
	{
		cout << "Could not open the file" << endl;
	}
	
	//

	if (out2.is_open())
	{
		for (char i = 'A'; i < 'Z'; i++)
		{
			out2 << i << endl;
		}
		out2.close();
	}
	else
	{
		cout << "Could not open the file" << endl;
	}

	thread td1(printNumbers);
	thread td2(printLetters);

	td1.join();
	td2.join();

	cout << "All threads completed" << endl;

}