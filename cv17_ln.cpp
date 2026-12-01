#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double x;
    double bracket_pow = (x-1) * (x-1);
    int z = 1;
    double ln;
    
    cout << "zadej cislo x:";
    cin >> x;
    
    for (int i = 0; i < 1000000; i++){
        z = z * (-1);
        ln += bracket_pow / i * z;
    }
    
    cout << setprecision(10) << ln;
    return 0;
}
