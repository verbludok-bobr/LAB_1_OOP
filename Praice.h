#pragma once
struct price
{
    int hrn;
    short int kop;
    int kolwo;
};

price scoroch(price a);
price add(price a, price b);
price pomno(price a);
void print(price a);
price round(price a);