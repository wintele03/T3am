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
    strings.push_back("-26.45");//mag
    strings.push_back("34.5");//RA
    strings.push_back("534.52");//dec
    add.push_back(strings);
    objects = factory.convert(add);
    REQUIRE(objects[0].getName() == "Sun");
    REQUIRE(objects[0].getType() == "Star");
    REQUIRE(objects[0].getMag() == -26.45f);
    REQUIRE(objects[0].getRightAscension() == 34.5f);
    REQUIRE(objects[0].getDeclination() == 534.52f);
}

TEST_CASE("convert Celestial Objects to strings"){
        std::vector<CelestialObject> objects;
        CelestialObjectFactory factory;
        std::vector<std::vector<std::string>> data;
        objects.push_back(CelestialObject("Sun", "Star", -26.7f, 0.0f, 0.0f));
        data =factory.convertBack(objects);
        REQUIRE(data[0][0] == "Sun");
        REQUIRE(data[0][1] == "Star");
        REQUIRE(data[0][2] == "-26.700001");
        REQUIRE(data[0][3] == "0.000000");
        REQUIRE(data[0][4] == "0.000000");
}


