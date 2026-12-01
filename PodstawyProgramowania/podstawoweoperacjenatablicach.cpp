#include <iostream>

using namespace std;

int main(void){
const int N = 5;
int tablica [N];

// bezpo�rednie przypisanie warto�ci
tablica[0] = 10;
tablica[1] = 0;
tablica[2] = -30;
tablica[3] = 52;

// wczytanie zawarto�ci z klawiatury
//cin >> tablica[0];
//cin >> tablica[1];
//cin >> tablica[2];

// wy�wietlenie zawarto�ci kilku element�w
cout << tablica[0];
cout << tablica[1];
cout << tablica[2] << endl;

// sumowanie element�w tablicy
float suma = tablica[0] + tablica[1] + tablica[2];

// zadawanie nr indeksu za pomoc� zmiennej pomocniczej
int i = 1 ;
tablica[i] = 10; // r�wnowa�ne poleceniu: tablica[1] = 10;

// Zastosowanie petli for do operacji na tablicach

// --------------------- wczytanie zawarto�ci element�w tablicy z klawiatury
for(int i = 0 ; i < N ; i++ )
    {
    cout << "Podaj element tablica[" <<i << "]" << endl;
    cin >> tablica[i];
    }
// inicjalizacja zawarto�ci tablicy kolejnymi liczbami parzystymi: 0,2,4,6 ,...
/*for( i = 0 ; i < N ; i++ )
    {
    tablica[i] = 2*i ;
    }*/
// ----------------------------------- wy�wietlenie zawarto�ci element�w tablicy
for( i = 0 ; i < N ; i++ )
    {
    cout << "tablica[" << i << "] = " << tablica[i] << endl;
    }
//-------------------------------------- zsumowanie warto�ci element�w tablicy
suma = 0 ;
for( i = 0 ; i < N ; i++ )
    {
    suma = suma + tablica[i]; // suma += tablica[i];
    }
cout << "Suma wynosi: " << suma << endl;
//------------------------- zliczenie ile element�w o dodatnich
cout << endl;
int ilosc = 0 ;
for( i = 0 ; i < N ; i++ )
    {
    if( tablica[ i ] > 0 ) ilosc = ilosc + 1 ; // ilo�� += 1; lub ilo��++;
    }
 cout << "Znaleziono " << ilosc << " elementow dodatnich" << endl;
//--------------------------- zliczanie element�w roznych od zera
cout << endl;
ilosc = 0 ;
for( i = 0 ; i < N ; i++ )
    {
    if( tablica[i] ) ilosc++;
    }
cout << "Znaleziono "<<ilosc << " elementow niezerowych" << endl;
//---------------- wyznaczenie �redniej z ujemnych warto�ci
cout << endl;
ilosc=0;
suma=0;
for( i = 0 ; i < N ; i++ )
    {
    if( tablica[i] < 0 )
        {
        suma += tablica[i];
        ilosc++;
        }
    }
if( ilosc )
    {
    double srednia = (double)suma / ilosc;
    cout << "Srednia z ujemnych wartosci = " << srednia << endl ;
    }
else
    cout << "Nie ma elementow o ujemnych wartosciach" << endl;

// wyznaczenie warto�ci i pozycji maksimum
cout << endl;
int maksimum=tablica[0];
int pozycja=0;
for( i=1; i<N ; i++ )
if( maksimum < tablica[ i ] )
{
maksimum = tablica[ i ];
pozycja = i ;
}
cout << "Najwieksza wartosc jest rowna: " << maksimum << endl;
cout << "i wystapila na pozycji: " << (pozycja) << endl;
//--------------------------- zliczanie element�w niezerowych petla WHILE
cout << endl;
ilosc=0; i=0;
while( N - i )
    {
    if( tablica[i++] ) ilosc++;
    }
 cout << "Znaleziono "<<ilosc << " elementow niezerowych" << endl;

return 0;
}