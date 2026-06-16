#pragma once

#include <nlohmann/json.hpp>

class ApiService
{
public:

    ApiService();

    nlohmann::json getData(
        const std::string& entity,
        const std::string& id
    );

        nlohmann::json getUser(
        const std::string& entity
    );

    nlohmann::json createData(
        const std::string& entity,
        const nlohmann::json& body
    );

    nlohmann::json updateData(
        const std::string& entity,
        const std::string& id,
        const nlohmann::json& body
    );

    nlohmann::json deleteData(
        const std::string& entity,
        const std::string& id
    );

private:

    nlohmann::json dataStore;

    void save();
};