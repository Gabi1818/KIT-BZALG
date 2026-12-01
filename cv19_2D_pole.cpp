#include <iostream>
using namespace std;

int main()
{
	int arr[3][3] = {   
	    {1,2,3},
        {4,5,6},
        {7,8,9}
	};


	for (int r = 0; r<3; r++) {
		for (int c = 0; c<3; c++) {
			cout << arr[r][c] << " ";
		}
		cout << endl;
	}
	
	cout << endl;
	
	
	//transponovana matice
	for (int r = 0; r<3; r++) {
		for (int c = 0; c<3; c++) {
			cout << arr[c][r] << " ";
		}
		cout << endl;
	}
}
