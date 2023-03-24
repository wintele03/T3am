#include "fileInput.h"
#include "CBCatalog.h"
#include "BinHeap.h"
#include "CelestialObjects.h"
#include "outputJson.h"
#include "fileOutput.h"
#include <catch2/catch_test_macros.hpp>

TEST_CASE("add/remove"){
CBCatalog catalog;
CelestialObject body1("Sun", "Star", 5.753, 4.57, -24.26);
catalog.insert(body1);
auto body2 = catalog.remove();
REQUIRE(body2.getMag() == (float)5.753);
}
TEST_CASE("get attributes by idx"){
CBCatalog catalog;
CelestialObject body1("Sun", "Star", 5.753, 4.57, -24.26);
catalog.insert(body1);
REQUIRE(catalog.getMag(1) == 5.753f);
REQUIRE(catalog.getName(1) == "Sun");
REQUIRE(catalog.getType(1) == "Star");
REQUIRE(catalog.getRA(1) == 4.57f);
REQUIRE(catalog.getDec(1) == -24.26f);
}
TEST_CASE("ordered insert"){
CBCatalog catalog;
CelestialObject body1("Sun", "Star", 5.753, 4.57, -24.63), body2("star1", "Star", -5.753, 7.57, -8.63), body3("star2", "Star", 8.753, 235.57, 64.63), body4("star3", "Star", 6.753, -43.57, -2.63); 
catalog.insert(body1);
REQUIRE(catalog.lastInsert == 1);
catalog.insert(body2);
REQUIRE(catalog.lastInsert == 1);
catalog.insert(body3);
REQUIRE(catalog.lastInsert == 3);
catalog.insert(body4);
REQUIRE(catalog.lastInsert == 4);
}
TEST_CASE("ordered removal"){
CBCatalog catalog;
CelestialObject body1("Sun", "Star", 5.753, 4.57, -24.63), body2("star1", "Star", -5.753, 7.57, -8.63), body3("star2", "Star", 8.753, 235.57, 64.63), body4("star3", "Star", 6.753, -43.57, -2.63); 
catalog.insert(body1);
catalog.insert(body2);
catalog.insert(body3);
catalog.insert(body4);
auto body5 = catalog.remove();
REQUIRE(body5.getMag() == (float)-5.753);
body5 = catalog.remove();
REQUIRE(body5.getMag() == (float)5.753);
body5 = catalog.remove();
REQUIRE(body5.getMag() == (float)6.753);
body5 = catalog.remove();
REQUIRE(body5.getMag() == (float)8.753);

}

TEST_CASE("number of items"){
CBCatalog catalog;
CelestialObject body1("Sun", "Star", 5.753, 4.57, -24.63), body2("star1", "Star", -5.753, 7.57, -8.63), body3("star2", "Star", 8.753, 235.57, 64.63), body4("star3", "Star", 6.753, -43.57, -2.63); 
catalog.insert(body1);
REQUIRE(catalog.getSize() == 1);
catalog.insert(body2);
REQUIRE(catalog.getSize() == 2);
catalog.insert(body3);
REQUIRE(catalog.getSize() == 3);
catalog.insert(body4);
REQUIRE(catalog.getSize() == 4);
}
TEST_CASE("change Mag float up"){
CBCatalog catalog;
CelestialObject body1("Sun", "Star", 5.753, 4.57, -24.63), body2("star1", "Star", -5.753, 7.57, -8.63), body3("star2", "Star", 8.753, 235.57, 64.63), body4("star3", "Star", 6.753, -43.57, -2.63); 
catalog.insert(body1);
catalog.insert(body2);
catalog.insert(body3);
catalog.insert(body4);
catalog.changeMag(4, -34.76f);
REQUIRE(catalog.getMag(1) == (float)-34.76);
}
TEST_CASE("changeMag"){
CBCatalog catalog;
CelestialObject body1("Sun", "Star", 5.753, 4.57, -24.26);
catalog.changeMag(1, 5.242f);

REQUIRE(catalog.getMag(1) == (float)5.242);
}
TEST_CASE("change Mag sink Down"){
CBCatalog catalog;
CelestialObject body1("Sun", "Star", 5.753, 4.57, -24.63), body2("star1", "Star", -5.753, 7.57, -8.63), body3("star2", "Star", 8.753, 235.57, 64.63), body4("star3", "Star", 6.753, -43.57, -2.63);
catalog.insert(body1);
catalog.insert(body2);
catalog.insert(body3);
catalog.insert(body4);
catalog.changeMag(1, 94.76f);
REQUIRE(catalog.getMag(1) == (float)5.753);
}


TEST_CASE("add file .csv"){
    CBCatalog catalog;
    catalog.addFile("../hygdata_v3.csv");
    REQUIRE(catalog.getName(1) == "Sol");
    REQUIRE(catalog.getType(1) == "Star");
    REQUIRE(catalog.getMag(1) == -26.7f);
    REQUIRE(catalog.getRA(1) == 0.0f);
    REQUIRE(catalog.getDec(1) == 0.0f);
    REQUIRE(catalog.getSize() == 119614);
}

TEST_CASE("makeFile test"){
    CBCatalog catalog;
    catalog.addFile("../hygdata_v3.csv");
    REQUIRE(catalog.getName(1) == "Sol");
    REQUIRE(catalog.getType(1) == "Star");
    REQUIRE(catalog.getMag(1) == -26.7f);
    REQUIRE(catalog.getRA(1) == 0.0f);
    REQUIRE(catalog.getDec(1) == 0.0f);
    REQUIRE(catalog.getSize() == 119614);
    catalog.makeFile("../outputData.json", 25);
    REQUIRE(catalog.getName(1) == "Sol");
    REQUIRE(catalog.getType(1) == "Star");
    REQUIRE(catalog.getMag(1) == -26.7f);
    REQUIRE(catalog.getRA(1) == 0.0f);
    REQUIRE(catalog.getDec(1) == 0.0f);
    REQUIRE(catalog.getSize() == 119614);
}

TEST_CASE("add file .json"){
    CBCatalog catalog;
    catalog.addFile("../deep-sky-objects.json");
    REQUIRE(catalog.getSize() == 227285);
    REQUIRE(catalog.getName(1) == "\"Coalsack\"");
    REQUIRE(catalog.getType(1) == "\"DN\"");
    REQUIRE(catalog.getMag(1) == 0.0f);
    REQUIRE(catalog.getRA(1) == 12.85f);
    REQUIRE(catalog.getDec(1) == -62.5f);
    catalog.makeFile("../outputData.json", 25);
    REQUIRE(catalog.getSize() == 227285);
    REQUIRE(catalog.getName(1) == "\"Coalsack\"");
    REQUIRE(catalog.getType(1) == "\"DN\"");
    REQUIRE(catalog.getMag(1) == 0.0f);
    REQUIRE(catalog.getRA(1) == 12.85f);
    REQUIRE(catalog.getDec(1) == -62.5f);
}

TEST_CASE("add/make file with both files"){
    CBCatalog catalog;
    catalog.addFile("../hygdata_v3.csv");
    catalog.addFile("../deep-sky-objects.json");
    REQUIRE(catalog.getName(1) == "Sol");
    REQUIRE(catalog.getType(1) == "Star");
    REQUIRE(catalog.getMag(1) == -26.7f);
    REQUIRE(catalog.getRA(1) == 0.0f);
    REQUIRE(catalog.getDec(1) == 0.0f);
    REQUIRE(catalog.getSize() == 119614 + 227285);
    catalog.makeFile("../outputData.json", 75);
    REQUIRE(catalog.getName(1) == "Sol");
    REQUIRE(catalog.getType(1) == "Star");
    REQUIRE(catalog.getMag(1) == -26.7f);
    REQUIRE(catalog.getRA(1) == 0.0f);
    REQUIRE(catalog.getDec(1) == 0.0f);
    REQUIRE(catalog.getSize() == 119614 + 227285);
}
TEST_CASE("add/make file with both files other order"){
    CBCatalog catalog;
    catalog.addFile("../deep-sky-objects.json");
    catalog.addFile("../hygdata_v3.csv");
    REQUIRE(catalog.getName(1) == "Sol");
    REQUIRE(catalog.getType(1) == "Star");
    REQUIRE(catalog.getMag(1) == -26.7f);
    REQUIRE(catalog.getRA(1) == 0.0f);
    REQUIRE(catalog.getDec(1) == 0.0f);
    REQUIRE(catalog.getSize() == 119614 + 227285);
    catalog.makeFile("../outputData.json", 75);
    REQUIRE(catalog.getName(1) == "Sol");
    REQUIRE(catalog.getType(1) == "Star");
    REQUIRE(catalog.getMag(1) == -26.7f);
    REQUIRE(catalog.getRA(1) == 0.0f);
    REQUIRE(catalog.getDec(1) == 0.0f);
    REQUIRE(catalog.getSize() == 119614 + 227285);
}