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


add_subdirectory( lib/Catch2-devel)
ADD_EXECUTABLE(test1
  Star.cpp
  Star.h

  CelestialObjects.cpp
  CelestialObjects.h
  Nebula.cpp
  Nebula.h
  Galaxy.cpp
  Galaxy.h
  StarCatalog.h 

  StarCatalog.cpp
  CSVRead.h
  CSVRead.cpp
  fileInput.h
  test.cpp
  jsonParser.h
)

target_link_libraries(test1 PRIVATE nlohmann_json::nlohmann_json)

ADD_EXECUTABLE(heapTest
BinHeap.h
heapTest.cpp
)



target_link_libraries(test1 PRIVATE Catch2::Catch2WithMain)

target_link_libraries(heapTest PRIVATE Catch2::Catch2WithMain)

ADD_EXECUTABLE(CelestialObjects_test
  CelestialObjects_test.cpp
  CelestialObjects.cpp
  CelestialObjects.h
  )
target_link_libraries(CelestialObjects_test PRIVATE Catch2::Catch2WithMain)

ADD_EXECUTABLE(COFactoryTest
  COFactoryTest.cpp
  CelestialObjects.cpp
  CelestialObjects.h
  CelestialObjectFactory.cpp
  )
target_link_libraries(COFactoryTest PRIVATE Catch2::Catch2WithMain)


ADD_EXECUTABLE (run
  main.cpp
)
ADD_EXECUTABLE(CatalogTest
BinHeap.h
CBCatalog.cpp
CelestialObjects.cpp
CBCatalogTest.cpp
fileInput.h
fileOutput.h
outputJson.h
CSVRead.h CSVRead.cpp
jsonParser.h
CelestialObjectFactory.cpp
)
target_link_libraries(CatalogTest PRIVATE Catch2::Catch2WithMain)


include(CTest)
include(Catch)
CATCH_DISCOVER_TESTS(test1)
CATCH_DISCOVER_TESTS(jsontest)
CATCH_DISCOVER_TESTS(heapTest)
CATCH_DISCOVER_TESTS(CelestialObjects_test)
CATCH_DISCOVER_TESTS(CatalogTest)

target_link_libraries(CatalogTest PRIVATE nlohmann_json::nlohmann_json)

