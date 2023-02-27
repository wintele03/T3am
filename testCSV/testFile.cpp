#include <catch2/catch_test_macros.hpp>

#include "CSVRead.h"

TEST_CASE( "Reading in a .csv file test" ) {
CSVRead csv;

csv.readCSV();


REQUIRE( csv.readCSV() == true );


}

