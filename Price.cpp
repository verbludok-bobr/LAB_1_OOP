#include "Praice.h"
#include <iostream>
using namespace std;

price normalize(price a) // якщо курка знесла більше 100 копійок то ми перетворюємо їх в гривні
{
    a.hrn += a.kop / 100;
    a.kop %= 100;
    return a;
}
price add(price a, price b)
{
    a.hrn += b.hrn;
    a.kop += b.kop;
    return normalize(a);
}
price Multiply(price a, int n) // помонжив ціни на ціле число
{
    a.hrn *= n;
    a.kop *= n;
    return normalize(a);
}
price round(price a) // береться копійка і ділимо націло остається щось це щось ми порівнюємо
{
    int ost = a.kop % 10;
    if (ost >= 5)
        a.kop += 10 - ost;
    else
        a.kop -= ost;
    return normalize(a);
}
void print(price a)
{
    cout << a.hrn << " hrn " << a.kop << " kop" << endl;
}