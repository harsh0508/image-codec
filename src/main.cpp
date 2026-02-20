#include <iostream>
#include "httplib.h"

int main() {
    std::cout << "Codec running\n";

    httplib::Server svr;

    // POST root
    svr.Post("/", [](const httplib::Request& req, httplib::Response& res) {
        std::cout << "Received request\n";
        res.set_content("Hello, World!", "text/plain");
        });

    // POST /encode
    svr.Post("/encode", [](const httplib::Request& req, httplib::Response& res) {
        std::cout << "Received encode request\n";
        res.set_content("Encode endpoint", "text/plain");
        });

    std::cout << "Server running on http://127.0.0.1:3000\n";

    // Only call listen once
    if (!svr.listen("127.0.0.1", 3000)) {
        std::cerr << "Server failed to start!" << std::endl;
    }

    return 0;
}
