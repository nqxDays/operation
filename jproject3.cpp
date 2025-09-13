#include <iostream>
using namespace std;

int main()
{
	int a, b, c;
	cout << "Price Notebook :" << endl;
	cin >> a;
	cout << "Quantity :" << endl;
	cin >> b;
	cout << "Discount :" << endl;
	cin >> c;
	double total = (a * b);
	double general = total - (total * c / 100);
	cout << "General Price :" << general << endl;
}