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
};
