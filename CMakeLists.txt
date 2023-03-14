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

add_subdirectory( lib/Catch2-devel)
ADD_EXECUTABLE(test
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
  test.cpp
)
target_link_libraries(test PRIVATE Catch2::Catch2WithMain)

ADD_EXECUTABLE(CelestialObjects_test
  CelestialObjects_test.cpp
  CelestialObjects.cpp
  CelestialObjects.h
  )
target_link_libraries(CelestialObjects_test PRIVATE Catch2::Catch2WithMain)

ADD_EXECUTABLE (run
  main.cpp
)
