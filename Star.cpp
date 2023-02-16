#include "Star.h"

Star::Star()
   : m_name("Unknown"), m_mass(0.0), m_radius(0.0)
{}

Star::Star(const std::string &name, float mass, float radius)
   :  m_name(name), m_mass(1.0f), m_radius(radius)
{}
