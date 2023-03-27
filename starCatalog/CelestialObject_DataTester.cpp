#include <cassert>

#include "CelestialObject_DataTester.h"

CelestialObject_DataTester::CelestialObject_DataTester()
  : m_celestialObjects{ { "Sol", COType::star, -26.0f, 0.0f, 0.0f },
			{ "Vega", COType::star, 0.026f, 18.123f, 38.54f },
			{ "Sirus", COType::star, -1.33f, 18.123f, 38.54f },
			{ "Unknown", COType::galaxy, -26.0f, 0.0f, 0.0f },
			{ "Eagle Nebula", COType::nebula, 6.0f, 18.2f, -13.45f },
			{ "Sol2", COType::star, -26.0f, 0.0f, 0.0f },
			{ "Vega2", COType::star, 0.026f, 18.123f, 38.54f },
			{ "Sirus2", COType::star, -1.33f, 18.123f, 38.54f },
			{ "Unknown2", COType::galaxy, -26.0f, 0.0f, 0.0f },
			{ "Eagle Nebula2", COType::nebula, 6.0f, 18.2f, -13.45f },
			{ "Sol3", COType::star, -26.0f, 0.0f, 0.0f },
			{ "Vega3", COType::star, 0.026f, 18.123f, 38.54f },
			{ "Sirus3", COType::star, -1.33f, 18.123f, 38.54f },
			{ "Unknown3", COType::galaxy, -26.0f, 0.0f, 0.0f },
			{ "Eagle Nebula3", COType::nebula, 6.0f, 18.2f, -13.45f } }
{
}

int CelestialObject_DataTester::retrieveTotalNumber() const
{
  return (int)m_celestialObjects.size();
}

std::string CelestialObject_DataTester::retrieveName( int objectIndex ) const
{
  assert( objectIndex >= 0 && objectIndex < m_celestialObjects.size() );
  return m_celestialObjects[ objectIndex ].name;
}

float CelestialObject_DataTester::retrieveRightAscension( int objectIndex ) const
{
  assert( objectIndex >= 0 && objectIndex < m_celestialObjects.size() );
  return m_celestialObjects[ objectIndex ].ra;
}

float CelestialObject_DataTester::retrieveDeclination( int objectIndex ) const
{
  assert( objectIndex >= 0 && objectIndex < m_celestialObjects.size() );
  return m_celestialObjects[ objectIndex ].dec;
}

std::string CelestialObject_DataTester::retrieveType( int objectIndex ) const 
{
  assert( objectIndex >= 0 && objectIndex < m_celestialObjects.size() );
  if (m_celestialObjects[ objectIndex ].type == COType::galaxy)
    return "Galaxy";
  else if (m_celestialObjects[ objectIndex ].type == COType::planet)
    return "Planet";
  else if (m_celestialObjects[ objectIndex ].type == COType::nebula)
    return "Nebula";
  else if (m_celestialObjects[ objectIndex ].type == COType::star)
    return "Star";
  else
    return "Unknown Type";
}

float CelestialObject_DataTester::retrieveMagnitude( int objectIndex ) const
{
  assert( objectIndex >= 0 && objectIndex < m_celestialObjects.size() );
  return m_celestialObjects[ objectIndex ].magnitude;
}

void CelestialObject_DataTester::changeMagnitude( int objectIndex, float newMagnitude )
{
  assert( objectIndex >= 0 && objectIndex < m_celestialObjects.size() );
  m_celestialObjects[ objectIndex ].magnitude = newMagnitude;
}

void CelestialObject_DataTester::loadData( const std::string &filename )
{
  // This "would" load data into the catalog...
  std::cout << "Loading data from " << filename << " into catalog." << std::endl;
}

void CelestialObject_DataTester::outputBrightObjects( const std::string &filename, int numberOfObjects )
{
  // if this was a working example, we'd write out numberOfObjects
  // (the brightest objects) to the filename in the JSON format.
  std::cout << "Writing out " << numberOfObjects << " in JSON to " << filename << std::endl;
};


