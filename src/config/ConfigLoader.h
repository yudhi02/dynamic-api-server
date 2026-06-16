#pragma once

#include <nlohmann/json.hpp>

class ConfigLoader
{
public:

 static nlohmann::json load(
     const std::string& filename
 );

};