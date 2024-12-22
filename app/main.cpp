#include "app.h"
#include <iostream>

// read animal id's (until 0) and display species name
// display total leg count
int main()
{
    int zivotinja_ID = 0;
    std::cout << "Unesite redni broj zivotinje (1-3): \n";

    vsite::oop::v4::leg_counter broj_noga;

    while (true)
    {
        std::cout << "Odabir: ";
        std::cin >> zivotinja_ID;

        if (zivotinja_ID < 1 || zivotinja_ID > 3)
        {
            break;
        }

        std::cout << "Zivotinja: " << broj_noga.add_animal(vsite::oop::v4::animal_factory(zivotinja_ID).get()) << "\n";
    }
    std::cout << "Ukupan broj nogu: " << broj_noga.legs() << "\n\n";
}

