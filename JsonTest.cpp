#include <iostream>
#include "jsonParser.h"

int main()
{
  jsonParser parser("../apple.json");
  if (parser.isJson("../apple.json"))
  {
    std::cout << "file is json" << std::endl;
  }
    //jsonParser parser("../deep-sky-objects.json");
    parser.printElements();

    return 0;

    std::cout << "testing works!\n";

}