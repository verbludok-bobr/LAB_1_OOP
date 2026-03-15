#include "Praice.h"
#include <iostream>
#include <stdio.h>

using namespace std;

void price::scoroch() 
{
    hrn += kop / 100;
    kop %= 100;
}
void price::round() 
{
    int ost = kop % 10;
    if (ost >= 5)
        kop += 10 - ost;
    else
        kop -= ost;
    scoroch();
}

void price::add(price b)
{
    hrn += b.hrn;
    kop += b.kop;
    scoroch();
}
void price::pomno(int n) 
{
    hrn *= n;
    kop *= n;
    scoroch();
}
void print(price a)
{
    cout << a.hrn << " hrn " << a.kop << " kop" << endl;
}