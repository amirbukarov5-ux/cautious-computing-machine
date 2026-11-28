#include "prompt.hpp"
#include <algorithm>
#include <cctype>

namespace autodecor {
static std::string lower(std::string s) {
    std::transform(s.begin(), s.end(), s.begin(),
        [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return s;
}

std::vector<std::string> styles() {
    return {"Slaughterhouse", "Neon Tech", "Modern", "Minimal", "Cyberpunk",
        "Rainbow", "Glow", "Pulse", "Crystal", "Matrix", "Fire", "Ice",
        "Aqua", "Space", "Glitch", "Electric", "Blood", "Sunset", "Random"};
}

Settings parsePrompt(std::string text) {
    Settings s;
    auto p = lower(text);
    const std::pair<const char*, const char*> aliases[] = {
        {"slaughterhouse", "Slaughterhouse"}, {"neon tech", "Neon Tech"},
        {"cyberpunk", "Cyberpunk"}, {"modern", "Modern"}, {"minimal", "Minimal"},
        {"crystal", "Crystal"}, {"matrix", "Matrix"}, {"fire", "Fire"},
        {"ice", "Ice"}, {"aqua", "Aqua"}, {"space", "Space"},
        {"glitch", "Glitch"}, {"electric", "Electric"}, {"blood", "Blood"},
        {"sunset", "Sunset"}, {"pulse", "Pulse"}, {"glow", "Glow"}
    };
    for (auto const& a : aliases) if (p.find(a.first) != std::string::npos) {
        s.style = a.second; break;
    }
    if (p.find("rainbow") != std::string::npos || p.find("raduga") != std::string::npos)
        s.rainbow = true;
    if (p.find("pulse") != std::string::npos) s.pulse = true;
    if (p.find("move") != std::string::npos || p.find("moving") != std::string::npos)
        s.move = true;
    if (p.find("no glow") != std::string::npos) s.glow = false;
    if (p.find("glow") != std::string::npos) s.glow = true;
    if (p.find("dense") != std::string::npos || p.find("many") != std::string::npos)
        s.density = 80;
    if (p.find("sparse") != std::string::npos || p.find("minimal") != std::string::npos)
        s.density = 20;
    if (p.find("red") != std::string::npos) s.primary = {255, 35, 45};
    if (p.find("purple") != std::string::npos) s.primary = {170, 70, 255};
    if (p.find("blue") != std::string::npos) s.primary = {40, 130, 255};
    if (p.find("green") != std::string::npos) s.primary = {40, 255, 110};
    if (p.find("cyan") != std::string::npos) s.primary = {30, 230, 255};
    if (p.find("white") != std::string::npos) s.primary = {245, 245, 255};
    return s;
}
}
