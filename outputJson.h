#pragma once
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <nlohmann/json.hpp>
#include "fileOutput.h"

using json = nlohmann::json;

class outputJson : public fileOutput {
public:

    outputJson() = default;
    ~outputJson() = default;


    void writeFile(const std::string& filename,const std::vector<std::vector<std::string>>& data) {
        m_filename = filename;
        m_data = data;
        // create a JSON object
        json output;

        // loop through each vector of strings and add it to the JSON object
        for (const auto& row : data) {
            json rowJson;
            for (const auto& cell : row) {
                rowJson.push_back(cell);
            }
            output.push_back(rowJson);
        }

        // write the JSON object to the output file
        std::ofstream outputFile(filename);
        if (outputFile.is_open()) {
            outputFile << output.dump(4); // print clearly
            outputFile.close();
            std::cout << "JSON data written to " << filename << std::endl;
        } else {
            std::cerr << "Unable to open file " << filename << " for writing." << std::endl;
        }
    }

private:
    std::string m_filename;
    std::vector<std::vector<std::string>> m_data;
};
