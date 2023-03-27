#pragma once

#include <string>
#include <iostream>

#include "CelestialObject_DataSource.h"

/**
 *
 */
enum class COType {
  galaxy,
  planet,
  nebula,
  star
};

/**
 *
 */
struct COInfo
{
  std::string name;
  COType type;
  float magnitude;
  float ra;
  float dec;
};

/**
 *
 */
class CelestialObject_DataTester : public CelestialObject_DataSource
{
public:
  CelestialObject_DataTester();
  virtual ~CelestialObject_DataTester() {}
  
  virtual int retrieveTotalNumber() const override;

  virtual std::string retrieveName( int coIndex ) const override;
  virtual std::string retrieveType( int coIndex ) const override;
  virtual float retrieveRightAscension( int coIndex ) const override;
  virtual float retrieveDeclination( int coIndex ) const override;
  virtual float retrieveMagnitude( int coIndex ) const override;

  virtual void changeMagnitude( int coIndex, float newMagnitude ) override;

  virtual void loadData( const std::string &filename ) override;
  virtual void outputBrightObjects( const std::string &filename, int numberOfObjects ) override;

private:
  std::vector<COInfo> m_celestialObjects;
};
