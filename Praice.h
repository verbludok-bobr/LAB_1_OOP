#pragma once
#include <iostream>

struct price
{
    int hrn;
    short int kop;

    void scoroch();
    void round();
    void add(price b);
    void pomno(int n);
    void print();
};