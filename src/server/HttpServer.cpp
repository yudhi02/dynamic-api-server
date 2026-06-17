#include "HttpServer.h"

#include "../service/ApiService.h"

#include <crow.h>

#include <nlohmann/json.hpp>

void HttpServer::start()
{
    crow::SimpleApp app;

    ApiService service;

    //--------------------------------------------------
    // GET WHOLE USER 
    //--------------------------------------------------

    CROW_ROUTE(app,"/users")

    ([&]()
    {
        auto response =
            service.getUser(
                "users"
            );

        crow::response res;

        res.code = 200;

        res.set_header(
            "Content-Type",
            "application/json"
        );

        res.write(
            response.dump(2)
        );

        return res;
    });

    //--------------------------------------------------
    // USER GET
    //--------------------------------------------------

    CROW_ROUTE(app,"/user/<string>")

    ([&](std::string id)
    {
        auto response =
            service.getData(
                "users",
                id
            );

        crow::response res;

        res.code = 200;

        res.set_header(
            "Content-Type",
            "application/json"
        );

        res.write(
            response.dump()
        );

        return res;
    });



    //--------------------------------------------------
    // USER PUT
    //--------------------------------------------------

    CROW_ROUTE(app,"/user/<string>")

    .methods(crow::HTTPMethod::PUT)

    ([&](const crow::request& req,
         std::string id)
    {
        auto body =
            nlohmann::json::parse(
                req.body
            );

        auto response =
            service.updateData(
                "users",
                id,
                body
            );

        crow::response res;

        res.code = 200;

        res.set_header(
            "Content-Type",
            "application/json"
        );

        res.write(
            response.dump()
        );

        return res;
    });



    //--------------------------------------------------
    // USER DELETE
    //--------------------------------------------------

    CROW_ROUTE(app,"/user/<string>")

    .methods(crow::HTTPMethod::DELETE)

    ([&](std::string id)
    {
        auto response =
            service.deleteData(
                "users",
                id
            );

        crow::response res;

        res.code = 200;

        res.set_header(
            "Content-Type",
            "application/json"
        );

        res.write(
            response.dump()
        );

        return res;
    });



    //--------------------------------------------------
    // EMPLOYEE GET
    //--------------------------------------------------

    CROW_ROUTE(app,"/employee/<string>")

    ([&](std::string id)
    {
        auto response =
            service.getData(
                "employees",
                id
            );

        crow::response res;

        res.code = 200;

        res.set_header(
            "Content-Type",
            "application/json"
        );

        res.write(
            response.dump()
        );

        return res;
    });



    //--------------------------------------------------
    // EMPLOYEE PUT
    //--------------------------------------------------

    CROW_ROUTE(app,"/employee/<string>")

    .methods(crow::HTTPMethod::PUT)

    ([&](const crow::request& req,
         std::string id)
    {
        auto body =
            nlohmann::json::parse(
                req.body
            );

        auto response =
            service.updateData(
                "employees",
                id,
                body
            );

        crow::response res;

        res.code = 200;

        res.set_header(
            "Content-Type",
            "application/json"
        );

        res.write(
            response.dump()
        );

        return res;
    });



    //--------------------------------------------------
    // EMPLOYEE DELETE
    //--------------------------------------------------

    CROW_ROUTE(app,"/employee/<string>")

    .methods(crow::HTTPMethod::DELETE)

    ([&](std::string id)
    {
        auto response =
            service.deleteData(
                "employees",
                id
            );

        crow::response res;

        res.code = 200;

        res.set_header(
            "Content-Type",
            "application/json"
        );

        res.write(
            response.dump()
        );

        return res;
    });



    //--------------------------------------------------
    // HEALTH
    //--------------------------------------------------

    CROW_ROUTE(app,"/health")

    ([]()
    {
        return "UP";
    });



    app.port(8080)

       .multithreaded()

       .run();
}