#include <iostream>
#include "Praice.h"
#include <fstream> 

using namespace std;

int main() 
{
    ifstream in("Prices.txt");  
    if (!in)  // перевіряю чи довбаний файл взагалі відкрився
    {
        cout << "Error opening file!" << endl;
        return 0;
    }

    price total ={0, 0}; // створюю фігню для загальної суми
    int hrn, kop, kolwo;

    while (in >> hrn >> kop >> kolwo) // туто зчитую файл
    {
        if (hrn < 0 || kop < 0 || kolwo < 0) // перевіряю чи не від'ємні числа
        {
            cout << "Invalid data in file!" << endl;
            continue;
        }
        price item;
        item.hrn = hrn;
        item.kop = kop;
        price multiplay = Multiply(item, kolwo);
        total = add(total, multiplay);
    }
    cout << "Total price before rounding: ";
    print(total);

    price roundedTotal = round(total); // округляю ціну

    cout<< "Total price after rounding: ";
    print(roundedTotal);
    
    in.close();
}