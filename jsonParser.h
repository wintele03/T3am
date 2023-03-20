#include <iostream>
#include <fstream>
#include <vector>
#include <nlohmann/json.hpp>

using json = nlohmann::json;

class jsonParser {
public:

    jsonParser(const std::string& filename) {
        // Read the JSON file into a json object
        std::ifstream input(filename);
        input >> j;

        // Iterate over the JSON array and extract its elements
        for (auto& element : j) {
            std::vector<std::string> rowData;
            for (auto& dataPoint : element) {
                rowData.push_back(dataPoint);
            }
            elements.push_back(rowData);
        }
    }

    bool isJson(const std::string& filename)
        {   
            auto const pos = filename.find_last_of('.');
            const auto name = filename.substr(pos + 1);
            if (name == "json") {
                return true;
            }
            else {
                return false;
            } 
        }
    void printElements() {
        // Print the vector of vectors to confirm it contains the correct elements
        for (auto& rowData : elements) {
            for (auto& dataPoint : rowData) {
                std::cout << dataPoint << " ";
            }
            std::cout << std::endl;
        }
    }

private:
    json j;
    std::vector<std::vector<std::string>> elements;
};
