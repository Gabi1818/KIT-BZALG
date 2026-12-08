#include <iostream>
using namespace std;

void prohod(int& a, int& b) {
	// na názvu nezáleží parametry mohou být klidně x a y!
	int tmp;
	tmp = a;
	a = b;
	b = tmp;
}

int main()
{
	int a=10;
	int b=20;
	// volání funkce s předáním referencí, nikoliv hodnot
	// (způsobeno použitím & při definici funkce)
	prohod(a,b);
	cout << "a = " << a << ", b = " << b << endl;
	return 0;
}
