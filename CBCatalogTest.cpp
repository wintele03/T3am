#include "CBCatalog.h"
#include "BinHeap.h"
#include "CelestialBody.h"
#include <catch2/catch_test_macros.hpp>

TEST_CASE("add/remove"){
CBCatalog catalog;
CelestialBody body1;
body1.setMag(5.753)
catalog.insert(body1);
auto body2 = catalog.remove();
REQUIRE(body2.getMag() == 5.753);
}

TEST_CASE("ordered removal"){
CBCatalog catalog;
CelestialBody body1, body2, body3, body4;
body1.setMag(5.753);
body2.setMag(-5.753);
body3.setMag(8.753);
body4.setMag(6.753);
catalog.insert(body1);
catalog.insert(body2);
catalog.insert(body3);
catalog.insert(body4);
auto body5 = catalog.remove();
REQUIRE(body5.getMag() == -5.753);
body5 = catalog.remove();
REQUIRE(body5.getMag() == 5.753);
body5 = catalog.remove();
REQUIRE(body5.getMag() == 6.753);
body5 = catalog.remove();
REQUIRE(body5.getMag() == 8.753);
}