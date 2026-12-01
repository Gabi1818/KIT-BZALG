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
	
	cout << endl;
	
	//tiskni liche radky / sude indexy
	for (int r = 0; r<3; r +=2) {
		for (int c = 0; c<3; c++) {
			cout << arr[c][r] << " ";
		}
		cout << endl;
	}
	
	cout << endl;
	
	//tiskni sude radky
	for (int r = 1; r<3; r +=2) {
		for (int c = 0; c<3; c++) {
			cout << arr[c][r] << " ";
		}
		cout << endl;
	}
	
    cout << endl;
	
	//tiskni liche sloupce
	for (int r = 0; r<3; r++) {
		for (int c = 0; c<3; c++) {
		    if (c%2 == 0){
    	        cout << arr[c][r] << " ";
		    }
		}
		cout << endl;
	}
	
	cout << endl;
	
	//tiskni prvky z lichych sloupcu a sudych radku
	for (int r = 1; r<3; r+=2) {
		for (int c = 0; c<3; c++) {
		    if (c%2 == 0){
    	        cout << arr[c][r] << " ";
		    }
		}
		cout << endl;
	}
}
