#include <iostream>
#include <windows.h>
#include <math.h>

using namespace std;

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	//Завдання 1
	int x;
	cout << "Введіть х";
	cin >> x;
	float rez, sum = 0;
	for (int i = 1; i < 10; i++) {
		sum=sum+log(i * x);
	}
	rez = (cos(x) + sum) / x * x + 2;
	cout << rez << endl;
	//Завдання 2
	int x;
	float dob = 1;
	cout << "Введіть х:";
	cin >> x;
	for (int n = 1; n < 6; n++) {
		dob = dob * tan(n * x);
	}
	cout << dob;
}
