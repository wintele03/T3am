#pragma once
#include "Star.h"
#include <vector>
#include <string>
#include <memory>

class StarCatalog {
public:
    StarCatalog();
    StarCatalog(const std::string &name);
    std::string getName() { return m_name; }
    void setName(std::string str) { m_name = str; }
    int getSize() const {return VectorOfStars.size();}
    bool searchCatalog(std::string str);
    //void addStar(Star add) {VectorOfStars.push_back(add);}
    void addStar(std::unique_ptr<Star> add) {VectorOfStars.push_back(std::move(add));}
private:
    std::string m_name;
    //std::vector<Star>VectorOfStars;
    std::vector<std::unique_ptr<Star>>VectorOfStars;
};