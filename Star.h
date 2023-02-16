#pragma once
#include <string>

class Star {
public:
    Star();
    Star(const std::string &name, float mass, float radius);
    
    std::string getName() { return m_name; }
    void setName(std::string str) { m_name = str; }
private:
    std::string m_name;
    float m_mass;
    float m_radius;
};
