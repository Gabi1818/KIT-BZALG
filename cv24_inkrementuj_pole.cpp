#include <iostream>
using namespace std;

void inkrementuj_pole(int a[]) {
	for(int i=0; i<5; i++) {
		a[i] = a[i] + 1;
	}
}

int main()
{
	int a[]= {1,2,3,4,5};
	inkrementuj_pole(a);
	// vytiskni pole s prvky zvýšenými o 1
	for (int p : a) {
		cout << p << endl;
	}
	return 0;
}
