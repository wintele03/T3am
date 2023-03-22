#include <catch2/catch_test_macros.hpp>
#include <vector>
#include <string>
#include "CelestialObjectFactory.h"
#include "CelestialObjects.h"

TEST_CASE("convert strings to Celestial Object"){
    std::vector<std::vector<std::string>> add;
    std::vector<std::string> strings;
    std::vector<CelestialObject> objects;
    CelestialObjectFactory factory;
    strings.push_back("Sun");
    strings.push_back("Star");
    strings.push_back("534.35");//mass
    strings.push_back("-26.45");//mag
    strings.push_back("34.5");//RA
    strings.push_back("534.52");//dec
    add.push_back(strings);
    objects = factory.convert(add);
    REQUIRE(objects[0].getName() == "Sun");
    REQUIRE(objects[0].getType() == "Star");
    REQUIRE(objects[0].getMass() == 534.35f);
    REQUIRE(objects[0].getMag() == -26.45f);
    REQUIRE(objects[0].getRightAscension() == 34.5f);
    REQUIRE(objects[0].getDeclination() == 534.52f);
}


for (size_t i = 0; i < csv_data.size(), i++)
{
    newvec[0] = csv_data[namepos]
}
