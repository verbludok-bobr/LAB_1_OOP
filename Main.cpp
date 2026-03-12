#include <iostream>
#include "Praice.h"
#include <fstream> 
#include <stdio.h>

using namespace std;

int main() 
{
    setlocale(LC_ALL, "Ukrainian");

    price total = {0, 0};
    int h, k, n;

    FILE *file;
    int err = fopen_s(&file, "Prices.txt", "r");

    if (err != 0)
     {
        cout << "ERROR Cannot open file" << endl;
        return 0;
    }

    char line[100];

    while (fgets(line, sizeof(line), file))
    {
        int h, k, n;
        char extra;

        int r = sscanf(line, "%d %d %d %c", &h, &k, &n, &extra);

        if (r != 3)
        {
            printf("ERROR: incorrect data -> %s\n", line);
            fclose(file);
            return 0;
        }

        if (n <= 0)
        {
            printf("ERROR: quantity must be > 0\n");
            fclose(file);
            return 0;
        }

        price a;
        a.hrn = h;
        a.kop = k;
        a.kolwo = n;

        price sum = pomno(a);
        total = add(total, sum);
    }

/*
    while (fscanf_s (file, "%d %hi %d", &h, &k, &n) == 3)
    {
        price a;
        a.hrn = h;
        a.kop = k;
        a.kolwo = n;
        price sum = pomno(a);

        total = add(total, sum); 
    }
*/


   
    printf ("Total: ");
    print(total);
    
    printf ("To pay: ");
    print(round(total));
    

    fclose(file);
    return 0;
}