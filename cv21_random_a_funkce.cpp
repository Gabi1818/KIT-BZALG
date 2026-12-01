#include <iostream>
#include<time.h>
using namespace std;


void tiskni_upravene_nahodne_cislo() {
	int randomNumber; // lokalni promenna (Platna jen uvnitr teto funkce)
	
	// nastaveni seed pro funkci rand()
	srand(time(NULL));
	randomNumber = rand();
	
	// tiskni cislo v rozsahu <0,99> (pouzijeme deleni modulo)
	cout << randomNumber % 100 << endl;
}

int main()
{
    tiskni_upravene_nahodne_cislo();
    return 0;
}
