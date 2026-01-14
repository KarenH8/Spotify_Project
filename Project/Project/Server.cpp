#include <crow.h>

int main()
{
    crow::SimpleApp app;

    CROW_ROUTE(app, "/")([]() {
        return "Hello, World!";
        });

    CROW_ROUTE(app, "/json")
        ([]() {
        crow::json::wvalue x;
        x["message"] = "Hello, JSON!";
        return x;
            });

    app.port(18080).multithreaded().run();
}