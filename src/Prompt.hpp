#pragma once
#include <string>
#include <vector>

namespace autodecor {
struct RGB { int r = 90, g = 180, b = 255; };
struct Settings {
    std::string style = "Modern";
    RGB primary{};
    RGB secondary{20, 25, 45};
    bool hasPrimaryColor = false;
    bool rainbow = false;
    bool glow = true;
    bool pulse = false;
    bool move = false;
    int density = 50;
};
Settings parsePrompt(std::string text);
std::vector<std::string> styles();
}
