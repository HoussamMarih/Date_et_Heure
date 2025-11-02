#include <iostream>
#include "DateHeure.h"

int main()
{
    DateHeure d1(24, 01, 2011, 11, 32, 53);
    DateHeure d2(24, 01, 2019, 07, 16, 42);

    if (d1 > d2) {
        cout << "d1 est plus tardive";
    }
    else {
        cout << "d2 est plus tardive";
    }

}
