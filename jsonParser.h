#pragma once
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include "fileInput.h"
#include <nlohmann/json.hpp>

using json = nlohmann::json;

class jsonParser : public fileInput {
public:

    jsonParser() = default;
    ~jsonParser() = default;


    std::vector<std::vector<std::string>> readJson(const std::string& filename) {
        // Read the JSON file into a json object
        std::ifstream input(filename);
        input >> j;

        // Iterate over the JSON and extract its elements
        for (auto& element : j) {
            std::vector<std::string> rowData;
            for (auto& dataPoint : element) {
                const auto s = dataPoint.dump();
                rowData.push_back(s);
            }
            elements.push_back(rowData);
        }
        //filterJsonData();
        return elements;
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

    std::vector<std::vector<std::string>> filterJsonData() {
        std::vector<std::vector<std::string>> filteredData;
        std::vector<std::string> rowData;
        for (auto& data : elements) {
            rowData.push_back(data[14]);
            rowData.push_back(data[19]);
            rowData.push_back(data[13]);
            rowData.push_back(data[17]);
            rowData.push_back(data[4]);

            filteredData.push_back(rowData);
            rowData.clear();
        }
        elements = filteredData;
        return elements;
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

    void clearElements() {
        elements.clear();
    }
    std::vector<std::vector<std::string>> getData(){return elements;}

private:
    json j;
};

