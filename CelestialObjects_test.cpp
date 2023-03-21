#include <catch2/catch_test_macros.hpp>
#include "CelestialObjects.h"

TEST_CASE( "constructor test" ) {

  CelestialObject Co;

  std::string CoName = Co.getName();
  REQUIRE(CoName == "Unknown");

  std::string CoType = Co.getType();
  REQUIRE(CoType == "Unknown");

  float CoMass = Co.getMass();
  REQUIRE(CoMass == 0.0);

  float CoMag = Co.getMag();
  REQUIRE(CoMag == 0.0);

  float CoRightAscension = Co.getRightAscension();
  REQUIRE(CoRightAscension == 0.0);

  float CoDeclination = Co.getDeclination();
  REQUIRE(CoDeclination == 0.0);
  
}
