#include <iostream>
#include <fstream>
#include <nlohmann/json.hpp>
using json = nlohmann::json;

// ...


int main()
{
    
    std::ifstream f("../deep-sky-objects.json");
    json skyData = json::parse(f);

    //for (auto& element : skyData)
    //{

    //}
    
    for (int i = 0; i < 3; i++)
    {
        auto& element = skyData[i];
        //std::cout << element << std::endl;
        std::cout << "name is: " << element["name"] << std::endl;
        std::cout << "type is: " << element["type"] << std::endl;
        std::cout << "declination is: " << element["dec"] << std::endl;
        std::cout << "magnitude is: " << element["mag"] << std::endl;
        std::cout << "right ascension is: " << element["ra"] << std::endl;
        std::cout << std::endl;
    }
    

    std::cout << "testing works!\n";
}