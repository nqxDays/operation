#include <iostream>
using namespace std;

int main()
{
	int a;
	int BaseSalary = 100;
	cout << "Total amount :" << endl;
	cin >> a;
	double salary = BaseSalary + (a * 0.05);
	cout << "Salary :" << salary << endl;
}