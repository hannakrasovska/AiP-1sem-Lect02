#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	float x = 12345e-3;

	cout << setw(20) << scientific << x << setw(20) << x << endl;
	cout << setw(20) << fixed << showpos << x << endl;
	cout << setw(20) << fixed << setprecision(2) << x << endl;
	cout << setw(20) << setfill('_') << x << endl;
	cout << setw(20) << setfill('*') << left << x << endl;

	cout << endl;

	int a = 10;
	cout << a << endl;
	cout << oct << showbase << a << endl;
	cout << hex << showbase << a << endl;
	cout << dec << showbase << a << endl;

	cout << endl;

	bool b = true;
	cout << noboolalpha << b << endl;
	cout << boolalpha << b << endl;

	return 0;
}
