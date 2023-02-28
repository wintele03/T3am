#include <iostream>
#include <fstream>
#include <nlohmann/json.hpp>
using json = nlohmann::json;

// ...


int main()
{
    std::ifstream f("../apple.json");
    json appleData = json::parse(f);

    for (auto& element : appleData)
    {
        //std::cout << element << std::endl;
        std::cout << element["fruit"] << std::endl;
        std::cout << element["size"] << std::endl;
        std::cout << element["color"] << std::endl;
    }


    std::cout << "testing works!\n";
}