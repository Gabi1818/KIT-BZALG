#include <iostream>
using namespace std;

int main()
{
	int arr[10][10];
	/*** vynuluj 2D pole ***/
	for(int i=0; i<10; i++) {
		for(int j=0; j<10; j++) {
			arr[i][j] = 0;
		}
	}
	/*^^^^^^^^^^^^^^^^^^^^^*/
	/*** nastav první dva řádky ***/
	arr[0][0]=1;
	arr[1][0]=1;
	arr[1][1]=1;
	/*** generování řádků se součty ***/
	int r;
	for (r=1; r<10-1; r++) {
		/*** vytvoř nový řádek ***/
		arr[r+1][0] = 1;
		for (int c=1; c<r+1; c++) {
			arr[r+1][c] = arr[r][c-1]+arr[r][c];
		}
		arr[r+1][r+1] = 1;
		/*^^^^^^^^^^^^^^^^^^^^^^*/
	}
	/*** vytiskni ***/
	for(int i=0; i<10; i++) {
		for(int j=0; j<10; j++) {
			cout << arr[i][j] << " ";
		}
		cout << endl;
	}
	/* ^^^^^^^^^^^^ */
}
