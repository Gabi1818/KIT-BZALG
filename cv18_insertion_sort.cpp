#include <iostream>
using namespace std;

int main()
{
    int arr [] = {12,11,13,5,6,34,12,1};
    int n = 8;
    
    //insertion sort
    int last, j;
    for (int i = 1; i < n; i++){
        last = arr[i];
        
        j = i-1;
        while(j >= 0 && arr[j] > last){
            arr[j+1] = arr[j];
            j = j-1;
        }
        arr[j + 1] = last;
    }
    
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
}
