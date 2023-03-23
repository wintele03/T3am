#include <catch2/catch_test_macros.hpp>
#include "StarCatalog.h"
#include "jsonParser.h"
#include <string>
#include <vector>
#include "CSVRead.h"
#include "fileInput.h"


TEST_CASE( "Default constructor and vector default size test" )
{
    StarCatalog Sc;

    std::string ScName = Sc.getName();
    REQUIRE(ScName == "Unknown");
    int size = Sc.getSize();
    REQUIRE(size == 0);
}

TEST_CASE( "Testing multiple catalogs" )
{
    StarCatalog Sc1;
    StarCatalog Sc2;

    Sc1.setName("One");
    Sc2.setName("Two");
    
    std::string Name1 = Sc1.getName();
    REQUIRE(Name1 == "One");
    std::string Name2 = Sc2.getName();
    REQUIRE(Name1 == "One");
    REQUIRE(Name2 == "Two");

}

TEST_CASE( "Testing the star add function" )
{
    StarCatalog Sc;
    std::unique_ptr<Star> St1 = std::make_unique<Star>();
    St1->setName("Potato");
    Sc.addStar(std::move(St1));

    int size = Sc.getSize();

    REQUIRE(size == 1);
}
TEST_CASE( "Testing the size function" )
{
    StarCatalog Sc;
    std::unique_ptr<Star> St1 = std::make_unique<Star>();
    std::unique_ptr<Star> St2 = std::make_unique<Star>();
    St2->setName("Sun");
    St1->setName("Potato");
    Sc.addStar(std::move(St1));
    Sc.addStar(std::move(St2));

    int size = Sc.getSize();

    REQUIRE(size == 2);
}
TEST_CASE( "Testing the star search function" )
{
    StarCatalog Sc;
    //Star St1;
    //Star St2;
    std::unique_ptr<Star> St1 = std::make_unique<Star>();
    std::unique_ptr<Star> St2 = std::make_unique<Star>();
    St2->setName("Sun");
    St1->setName("Potato");
    Sc.addStar(std::move(St1));
    Sc.addStar(std::move(St2));

    bool TF = Sc.searchCatalog("Sun");

    REQUIRE(TF);
}

TEST_CASE( "Testing json functions" )
{
    jsonParser j;
    bool TF = j.isJson("../apple.json");
    REQUIRE(TF);
}

TEST_CASE("true"){
    REQUIRE( true == true);
}


TEST_CASE( "csv file checker" ) {
CSVRead csv;

std::string filename = "../hygdata_v3.csv";
csv.isCSV(filename);

REQUIRE( csv.isCSV(filename) == true );

std::string filename2 = "../test.json.";
csv.isCSV(filename2);

REQUIRE( csv.isCSV(filename2) == false );

}

TEST_CASE( "Reading in a .csv file test / filtering data" ) {
CSVRead csv;
std::string filename = "../hygdata_v3.csv";
csv.readCSV(filename);
std::string  check = "x";
std::vector<std::vector<std::string>> CSVdata = csv.getData();


REQUIRE(CSVdata[0][0] == "Sol");
REQUIRE(CSVdata[0][1] == "Star");
REQUIRE(CSVdata[0][2] == "-26.7");
REQUIRE(CSVdata[0][3] == "0");
REQUIRE(CSVdata[0][4] == "0");
}



