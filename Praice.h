#pragma once
struct price
{
    int hrn;
    short int kop;
};

price add(price a, price b);
price Multiply(price a, int n);
void print(price a);
price round(price a);