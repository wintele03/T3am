#include <iostream>
#include "jsonParser.h"

int main()
{
  jsonParser j;
  if (j.isJson("../apple.json"))
  {
    std::cout << "file is json" << std::endl;
  }
  j.readJson("../apple.json");
    //jsonParser parser("../deep-sky-objects.json");
    j.printElements();

    return 0;

    std::cout << "testing works!\n";

}