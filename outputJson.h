#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <nlohmann/json.hpp>

using json = nlohmann::json;

class outputJson {
public:

    outputJson() = default;
    ~outputJson() = default;

    outputJson(const std::string& filename, const std::vector<std::vector<std::string>>& data) :
        m_filename(filename), m_data(data) {}

    void writeFile() const {
        // create a JSON object
        json output;

        // loop through each vector of strings and add it to the JSON object
        for (const auto& row : m_data) {
            json rowJson;
            for (const auto& cell : row) {
                rowJson.push_back(cell);
            }
            output.push_back(rowJson);
        }

        // write the JSON object to the output file
        std::ofstream outputFile(m_filename);
        if (outputFile.is_open()) {
            outputFile << output.dump(4); // print clearly
            outputFile.close();
            std::cout << "JSON data written to " << m_filename << std::endl;
        } else {
            std::cerr << "Unable to open file " << m_filename << " for writing." << std::endl;
        }
    }

private:
    std::string m_filename;
    std::vector<std::vector<std::string>> m_data;
};
