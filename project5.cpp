#include <iostream>
using namespace std;

int main()
{
	double a;
	double b;
	cout << "Size one file in gigabyte :" << endl;
	cin >> a;
	cout << "Speed Internet in Byte second :" << endl;
	cin >> b;
	double fileByte = a * 1024 * 1024 * 1024 * 8;
	double speed = fileByte / b;
	int hours = speed / 3600;
	int minute = ((int)speed % 3600) / 60;
	int second = (int)speed % 60;
	cout << "Hour download :" << hours << "hour" << minute << "Minute" << second << "sec" << endl;
}