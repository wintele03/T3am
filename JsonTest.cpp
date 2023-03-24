#include <iostream>
#include "jsonParser.h"
#include "outputJson.h"

int main()
{
  jsonParser j;
  if (j.isJson("../deep-sky-objects.json"))
  {
    std::cout << "file is json" << std::endl;
  }
  //j.readJson("../apple.json");
    j.readJson("../deep-sky-objects.json");
    //j.printElements();

    //j.filterJsonData();

    //std::cout << "filtering elements..\n";

    //j.printElements();

    //j.clearElements(); //clear data so that its not duplicated

    outputJson o;
    o.writeFile("../outputData.json",  j.filterJsonData());

}