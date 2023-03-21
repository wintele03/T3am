#include <iostream>
#include "jsonParser.h"
#include "outputJson.h"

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

    j.clearElements(); //clear data so that its not duplicated

    outputJson output("../outputData.json", j.readJson("../apple.json"));
    output.writeFile(); //writes file to "outputData.json"

    std::cout << "testing works!\n";

}