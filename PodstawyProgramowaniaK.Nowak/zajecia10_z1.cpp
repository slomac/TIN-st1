#include <iostream>
using namespace std;

char g_c = 'A';          // zmienne globalne
int  g_i = 100;
long g_l = 5L;

int main()
{
    char   c = 'x';      // zmienne lokalne
    int    i = 42;
    long   l = 7L;
    double d = 1.5;

    char   *pc = &c;
    int    *pi = &i;
    long   *pl = &l;
    double *pd = &d;

    cout << "--- Wartosci poczatkowe ---\n";
    cout << "Zmienna lokalna c (char)    = " << c << '\n';
    cout << "Zmienna lokalna i (int)     = " << i << '\n';
    cout << "Zmienna lokalna l (long)    = " << l << '\n';
    cout << "Zmienna lokalna d (double)  = " << d << '\n';
    cout << "Zmienna globalna g_l (long) = " << g_l << "\n\n";

    *pc = 'Z';
    *pi = 2026;
    *pl = 123456789L;
    *pd = 3.14;
    cout << "--- Po zapisie przez wskazniki (*pc, *pi, *pl, *pd) ---\n";
    cout << "c = " << c << '\n';
    cout << "i = " << i << '\n';
    cout << "l = " << l << '\n';
    cout << "d = " << d << "\n\n";

    long *pgl = &g_l;
    *pgl = 999L;
    cout << "--- Po zapisie do zmiennej globalnej przez *pgl ---\n";
    cout << "g_l = " << g_l << "\n\n";

    *pl = 0;
    *(int *)pl = 12345;
    cout << "--- Zapis do long przez wskaznik na int ---\n";
    cout << "l = " << l << "\n\n";
//komentarz
    return 0;
}