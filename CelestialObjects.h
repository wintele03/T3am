#pragma once
#include <string>

class CelestialObject {
public:
    CelestialObject();
    CelestialObject(const std::string &name, std::string type, float mass, float magnitude, float rightAscension, float declination);
    
    std::string getName() { return m_name; }
    void setName(std::string str) { m_name = str; }

    std::string getType() { return m_type; }
    void setType(std::string str) { m_type = str; }

    float getMass() { return m_mass; }
    void setMass(float flt) { m_mass = flt; }
    
    float getMag() const { return m_magnitude; }
    void setMag(float flt) { m_magnitude = flt; }
    
    float getRightAscension() { return m_rightAscension; }
    void setRightAscension(float flt) { m_rightAscension = flt; }
    
    float getDeclination() { return m_declination; }
    void setDeclination(float flt) { m_declination = flt; }
    
private:
    std::string m_name;
    std::string m_type;
    float m_mass;
    float m_magnitude;
    float m_rightAscension;
    float m_declination;
};






