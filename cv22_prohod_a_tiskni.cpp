#include <iostream>
using namespace std;

void prohod_a_tiskni(int a, int b) {
	int tmp;
	tmp = a;
	a = b;
	b = tmp;
	cout << "a = " << a << ", b = " << b << endl;
}

int main()
{
	int a=10;
	int b=20;
	prohod_a_tiskni(a,b);
	cout << "a = " << a << ", b = " << b << endl;
	return 0;
}
