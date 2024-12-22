#include "app.h"
#include <algorithm>

namespace vsite::oop::v4
{
    std::string leg_counter::add_animal(animal* a) {
        legCount += a->legs();
        return a->species();
    }

    std::unique_ptr<animal> animal_factory(int animal_ID)
    {
        if (animal_ID == 1) {
            return std::make_unique<cockroach>();
        }
        else if (animal_ID == 2) {
            return std::make_unique<sparrow>();
        }
        else if (animal_ID == 3) {
            return std::make_unique<tarantula>();
        }
        else {
            return nullptr;  
        }
    }
}