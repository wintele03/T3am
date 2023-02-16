#include "StarCatalog.h"

StarCatalog::StarCatalog()
   : m_name("Unknown")
{}

StarCatalog::StarCatalog(const std::string &name)
   : m_name(name)
{}

bool StarCatalog::searchCatalog(std::string str)
{
   for (auto &&S : VectorOfStars)
   {
      if (S->getName() == str)
         return true;
      
   }
   return false;
};

//std::unique_ptr <Star>&