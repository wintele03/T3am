#include <iostream>
#include "jsonParser.h"

int main()
{
  jsonParser parser("../apple.json");
    //jsonParser parser("../deep-sky-objects.json");
    parser.printElements();

    return 0;

    std::cout << "testing works!\n";
}