#include "ApiService.h"

#include "../config/ConfigLoader.h"

#include <fstream>

ApiService::ApiService()
{
    dataStore =
        ConfigLoader::load(
            "config/data_store.json"
        );
}

void ApiService::save()
{
    std::ofstream file(
        "config/data_store.json"
    );

    file << dataStore.dump(4);
}

nlohmann::json ApiService::getData(
    const std::string& entity,
    const std::string& id
)
{
    if(dataStore.contains(entity)
    && dataStore[entity].contains(id))
    {
        return dataStore[entity][id];
    }

    return {
        {"error","Not Found"}
    };
}

nlohmann::json ApiService::getUser(
    const std::string& entity
)
{
    if(dataStore.contains(entity))
    
    {
        return dataStore[entity];
    }

    return {
        {"error","Not Found"}
    };
}

nlohmann::json ApiService::createData(
    const std::string& entity,
    const nlohmann::json& body
)
{
    if(!body.contains("id"))
    {
        return {
            {"error","id field required"}
        };
    }

    std::string id =
        body["id"];

    dataStore[entity][id] = body;

    save();

    return body;
}

nlohmann::json ApiService::updateData(
    const std::string& entity,
    const std::string& id,
    const nlohmann::json& body
)
{
    if(!dataStore.contains(entity))
    {
        return {
            {"error","Entity not found"}
        };
    }

    if(!dataStore[entity].contains(id))
    {
        return {
            {"error","Record not found"}
        };
    }

    dataStore[entity][id] = body;

    save();

    return dataStore[entity][id];
}

nlohmann::json ApiService::deleteData(
    const std::string& entity,
    const std::string& id
)
{
    if(!dataStore.contains(entity))
    {
        return {
            {"error","Entity not found"}
        };
    }

    if(!dataStore[entity].contains(id))
    {
        return {
            {"error","Record not found"}
        };
    }

    dataStore[entity].erase(id);

    save();

    return {
        {"message","Deleted"}
    };
}