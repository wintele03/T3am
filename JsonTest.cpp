#include <iostream>
#include "jsonParser.h"

// ...


int main()
{
  jsonParser parser("../apple.json");
    //jsonParser parser("home/csugrads/amach013/cs2511/T3am/deep-sky-objects.json");
    parser.printElements();

    return 0;

    std::cout << "testing works!\n";
}