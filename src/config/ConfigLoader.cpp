#include "ConfigLoader.h"

#include <fstream>

nlohmann::json ConfigLoader::load(
    const std::string& filename
)
{
 std::ifstream file(filename);

 nlohmann::json j;

 file>>j;

 return j;
}