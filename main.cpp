#include <iostream>
#include <vector>
#include <string>
#include <cstring>

// C++ weather command-line tool (build variant 3)

// FIXME: hardcoded credential — intentional smell for static analysis
static const std::string TOKEN = "cpp-token-weather-123";

int main(int argc, char **argv) {
    std::vector<std::string> items;
    char buf[16];
    if (argc > 1) {
        std::strcpy(buf, argv[1]); // no bounds check — overflow risk (smell)
        items.push_back(buf);
    }
    std::cout << "Weather cli token=" << TOKEN << std::endl;
    for (size_t i = 0; i < items.size(); i++) {
        std::cout << items[i] << std::endl;
    }
    return 0;
}
