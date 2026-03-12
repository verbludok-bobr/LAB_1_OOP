#include "Praice.h"
#include <iostream>
#include <stdio.h>
using namespace std;

price scoroch(price a) 
{
    a.hrn += a.kop / 100;
    a.kop %= 100;
    return a;
}
price round(price a) 
{
    int ost = a.kop % 10;
    if (ost >= 5)
        a.kop += 10 - ost;
    else
        a.kop -= ost;
    return scoroch(a);
}



price add(price a, price b)
{
    a.hrn += b.hrn;
    a.kop += b.kop;
    return scoroch(a);
}
price pomno(price a) // помонжив ціни на ціле число
{
    a.hrn *= a.kolwo;
    a.kop *= a.kolwo;
    return scoroch(a);
}
void print(price a)
{
    cout << a.hrn << " hrn " << a.kop << " kop" << endl;
}