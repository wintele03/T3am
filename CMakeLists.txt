CMAKE_MINIMUM_REQUIRED(VERSION 3.18)

PROJECT(Test VERSION 1.0 LANGUAGES CXX)

SET(CMAKE_CXX_STANDARD 17)
SET(CMAKE_CXX_STANDARD_REQUIRED ON)

if (MSVC)
  add_compile_options(/W4 /WX)
  add_compile_options(/fsanitize=address)

else()
  add_compile_options(-Wall -Wextra -pedantic)
  add_compile_options(-g -fsanitize=address)
  add_link_options(-g -fsanitize=address)
endif()

option(ENABLE_CPPCHECK "Enable static analysis with cppcheck" OFF)
if(ENABLE_CPPCHECK)
  find_program(CPPCHECK cppcheck)
  if(CPPCHECK)
    set(CMAKE_CXX_CPPCHECK ${CPPCHECK} --suppress=missingInclude --enable=all)
  else()
    message(SEND_ERROR "cppcheck enable but not installed or not found.")
  endif()
endif()

set(JSON_BuildTests OFF CACHE INTERNAL "")

 add_subdirectory( json )

 ADD_EXECUTABLE (jsontest
    JsonTest.cpp
)

target_link_libraries(jsontest PRIVATE nlohmann_json::nlohmann_json)
add_library(Celestial_Objects
Star.cpp
Star.h
Nebula.cpp
Nebula.h
Galaxy.h
Galaxy.cpp
CelestialObjects.cpp
CelestialObjects.h
)

add_library(Factory
CelestialObjectFactory.cpp
CelestialObjectFactory.h
)
add_library(input
CSVRead.h
CSVRead.cpp
fileInput.h
jsonParser.h
)
include_directories(${CMAKE_SOURCE_DIR})
add_subdirectory( lib/Catch2-devel)
ADD_EXECUTABLE(test1
  StarCatalog.h 
  StarCatalog.cpp
  test.cpp
)
target_link_libraries(test1 PRIVATE Celestial_Objects)
target_link_libraries(test1 PRIVATE input)
target_link_libraries(test1 PRIVATE nlohmann_json::nlohmann_json)

ADD_EXECUTABLE(heapTest
BinHeap.h
heapTest.cpp
)



target_link_libraries(test1 PRIVATE Catch2::Catch2WithMain)

target_link_libraries(heapTest PRIVATE Catch2::Catch2WithMain)

ADD_EXECUTABLE(CelestialObjects_test
  CelestialObjects_test.cpp
  )
target_link_libraries(CelestialObjects_test PRIVATE Celestial_Objects)
target_link_libraries(CelestialObjects_test PRIVATE Catch2::Catch2WithMain)

ADD_EXECUTABLE(COFactoryTest
  COFactoryTest.cpp
  )
target_link_libraries(COFactoryTest PRIVATE Factory)
target_link_libraries(COFactoryTest PRIVATE Celestial_Objects)
target_link_libraries(COFactoryTest PRIVATE Catch2::Catch2WithMain)


ADD_EXECUTABLE (run
  main.cpp
)
ADD_EXECUTABLE(CatalogTest
CBCatalogTest.cpp
CBCatalog.cpp
CBCatalog.h
BinHeap.h
fileOutput.h
outputJson.h
)
target_link_libraries(CatalogTest PRIVATE Factory)
target_link_libraries(CatalogTest PRIVATE Celestial_Objects)
target_link_libraries(CatalogTest PRIVATE input)
target_link_libraries(CatalogTest PRIVATE Catch2::Catch2WithMain)
target_link_libraries(CatalogTest PRIVATE nlohmann_json::nlohmann_json)


include(CTest)
include(Catch)
CATCH_DISCOVER_TESTS(test1)
CATCH_DISCOVER_TESTS(heapTest)
CATCH_DISCOVER_TESTS(CelestialObjects_test)
CATCH_DISCOVER_TESTS(CatalogTest)


