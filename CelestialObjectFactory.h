#pragma once

#include <vector>
#include <string>
#include "CelestialObjects.h"
class CelestialObjectFactory
{
private:
    /* data */
public:
    CelestialObjectFactory(/* args */) = default;
    ~CelestialObjectFactory() = default;
    std::vector<CelestialObject> convert(std::vector<std::vector<std::string>> elements);
    std::vector<std::vector<std::string>> convertBack(std::vector<CelestialObject> elements);
};
