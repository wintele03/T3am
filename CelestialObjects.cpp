#include "CelestialObjects.h"

CelestialObjects::CelestialObjects()
  : m_name("Unknown"), m_type("Unknown"), m_mass(0.0), m_magnatude(0.0), m_rightAscension(0.0), m_declination(0.0)
{}

CelestialObjects::CelestialObjects(const std::string &name, std::string type, float mass, float magnatude, float rightAscension, float declination)
  :  m_name(name), m_type(type), m_mass(1.0f), m_magnatude(1.0f), m_rightAscension(1.0f), m_declination(1.0f)
{}
