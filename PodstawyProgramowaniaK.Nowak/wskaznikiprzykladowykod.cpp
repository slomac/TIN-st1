#include <iostream>
#include <stdio.h>
short a ; // typ danych short º short int
short b ; // w systemach 32 bitowych zajmuje w pamięci 16 bitów (2 bajty)
short c ;

float x ;
short * wsk ;


using namespace std;

int main()
{
    // Wyświetlenie adresów przydzielonych zmiennym: a, b, c, x, wsk

cout << " \n Adres zmiennej A =" << reinterpret_cast<intptr_t>(&a);
cout << " \n Adres zmiennej B =" << reinterpret_cast<intptr_t>(&b);
cout << " \n Adres zmiennej C =" << reinterpret_cast<intptr_t>(&c);
cout << " \n Adres zmiennej x =" << reinterpret_cast<intptr_t>(&x);
cout << " \n Adres zmiennej WSK =" << reinterpret_cast<intptr_t>(&wsk);

a = b = c = 0; cout << "\n A=" << a << " ,B=" << b << " ,C=" << c;



b=10;                           cout << "\n A=" << a << " ,B=" << b << " ,C=" << c;
wsk = &b;
*wsk = 20;                      cout << "\n A=" << a << " ,B=" << b << " ,C=" << c;
wsk = &a;
*(wsk +1) = 30;                 cout << "\n A=" << a << " ,B=" << b << " ,C=" << c;
*(&a + 1) = 40;                 cout << "\n A=" << a << " ,B=" << b << " ,C=" << c;
*(&c - 1) = 50;                 cout << "\n A=" << a << " ,B=" << b << " ,C=" << c;
*( (short*)&x -3) = 60;         cout << "\n A=" << a << " ,B=" << b << " ,C=" << c;
*( (short *)(&x -1) -1) = 70;   cout << "\n A=" << a << " ,B=" << b << " ,C=" << c;
*((short *)&wsk -7) = 80;       cout << "\n A=" << a << " ,B=" << b << " ,C=" << c;
*((short*)(&wsk -2) +1)= 90;    cout << "\n A=" << a << " ,B=" << b << " ,C=" << c;
return 0;
}