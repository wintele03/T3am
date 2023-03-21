#include "CelestialObjects.h"

CelestialObject::CelestialObject()
  : m_name("Unknown"), m_type("Unknown"), m_mass(0.0), m_magnitude(0.0), m_rightAscension(0.0), m_declination(0.0)
{}

CelestialObject::CelestialObject(const std::string &name, std::string type, float mass, float magnitude, float rightAscension, float declination)
  :  m_name(name), m_type(type), m_mass(mass), m_magnitude(magnitude), m_rightAscension(rightAscension), m_declination(declination)
{}
