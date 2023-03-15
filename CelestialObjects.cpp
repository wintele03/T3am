#include "CelestialObjects.h"

CelestialObject::CelestialObject()
  : m_name("Unknown"), m_type("Unknown"), m_mass(0.0), m_magnatude(0.0), m_rightAscension(0.0), m_declination(0.0)
{}

CelestialObject::CelestialObject(const std::string &name, std::string type, float mass, float magnatude, float rightAscension, float declination)
  :  m_name(name), m_type(type), m_mass(mass), m_magnatude(magnatude), m_rightAscension(rightAscension), m_declination(declination)
{}
