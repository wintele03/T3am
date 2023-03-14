#include <iostream>
#include <fstream>
#include <nlohmann/json.hpp>
using json = nlohmann::json;

// ...


int main()
{
    
    std::ifstream f("../deep-sky-objects.json");
    json skyData = json::parse(f);

    //for (auto& element : appleData)
    //{
        //std::cout << element << std::endl;

        /*
        std::cout << element["fruit"] << std::endl;
        std::cout << element["size"] << std::endl;
        std::cout << element["color"] << std::endl;
        */
    //}
    for (int i = 0; i < 3; i++)
    {
        auto& element = skyData[i];
        std::cout << element << std::endl;
        std::cout << "type is: " << element["type"] << std::endl;
    }
    

    std::cout << "testing works!\n";
}