#include <fstream>
#include <iostream>
#include <string>
#include <map>

// Простая замена {{KEY}} на значение
std::string replacePlaceholders(const std::string& templateStr, const std::map<std::string, std::string>& values) {
    std::string result = templateStr;
    for (const auto& pair : values) {
        std::string key = "{{" + pair.first + "}}";
        size_t pos = 0;
        while ((pos = result.find(key)) != std::string::npos) {
            result.replace(pos, key.length(), pair.second);
        }
    }
    return result;
}

int main() {
    std::ifstream inFile("template.cpp");
    std::ofstream outFile("generated.cpp");

    std::string templateCode((std::istreambuf_iterator<char>(inFile)), std::istreambuf_iterator<char>());

    std::map<std::string, std::string> values = {
        {"NUM_STATES", "5"},
        {"NUM_ACTIONS", "2"},
        {"ALPHA", "0.1"},
        {"GAMMA", "0.9"}
    };

    std::string result = replacePlaceholders(templateCode, values);
    outFile << result;

    std::cout << "Code generated in generated.cpp\n";
    return 0;
}
