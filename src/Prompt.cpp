#include "Prompt.hpp"
#include <algorithm>
#include <cctype>
#include <utility>

namespace autodecor {
static std::string lower(std::string s) {
    const std::pair<const char*, const char*> upperToLower[] = {
        {"А","а"},{"Б","б"},{"В","в"},{"Г","г"},{"Д","д"},{"Е","е"},{"Ё","ё"},
        {"Ж","ж"},{"З","з"},{"И","и"},{"Й","й"},{"К","к"},{"Л","л"},{"М","м"},
        {"Н","н"},{"О","о"},{"П","п"},{"Р","р"},{"С","с"},{"Т","т"},{"У","у"},
        {"Ф","ф"},{"Х","х"},{"Ц","ц"},{"Ч","ч"},{"Ш","ш"},{"Щ","щ"},{"Ъ","ъ"},
        {"Ы","ы"},{"Ь","ь"},{"Э","э"},{"Ю","ю"},{"Я","я"}
    };
    for (auto const& pair : upperToLower) {
        size_t pos = 0;
        while ((pos = s.find(pair.first, pos)) != std::string::npos) {
            s.replace(pos, std::char_traits<char>::length(pair.first), pair.second);
            pos += std::char_traits<char>::length(pair.second);
        }
    }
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
    const auto p = lower(std::move(text));

    const std::pair<const char*, const char*> aliases[] = {
        {"slaughterhouse", "Slaughterhouse"}, {"slaughter house", "Slaughterhouse"},
        {"слаутерхаус", "Slaughterhouse"}, {"слотерхаус", "Slaughterhouse"},
        {"neon tech", "Neon Tech"}, {"neon", "Neon Tech"}, {"неон", "Neon Tech"},
        {"cyberpunk", "Cyberpunk"}, {"киберпанк", "Cyberpunk"},
        {"modern", "Modern"}, {"современный", "Modern"},
        {"minimal", "Minimal"}, {"минимал", "Minimal"},
        {"crystal", "Crystal"}, {"кристалл", "Crystal"},
        {"matrix", "Matrix"}, {"матриц", "Matrix"},
        {"fire", "Fire"}, {"огонь", "Fire"},
        {"ice", "Ice"}, {"лёд", "Ice"}, {"лед", "Ice"},
        {"aqua", "Aqua"}, {"аква", "Aqua"}, {"вода", "Aqua"},
        {"space", "Space"}, {"космос", "Space"},
        {"glitch", "Glitch"}, {"глитч", "Glitch"},
        {"electric", "Electric"}, {"электр", "Electric"},
        {"blood", "Blood"}, {"кров", "Blood"},
        {"sunset", "Sunset"}, {"закат", "Sunset"},
        {"pulse", "Pulse"}, {"пульс", "Pulse"},
        {"glow style", "Glow"}, {"стиль свечения", "Glow"},
        {"rainbow", "Rainbow"}, {"радуга", "Rainbow"}, {"радуж", "Rainbow"},
        {"random", "Random"}, {"случайн", "Random"}, {"хаос", "Random"}
    };
    for (auto const& alias : aliases) {
        if (p.find(alias.first) != std::string::npos) {
            s.style = alias.second;
            break;
        }
    }

    if (p.find("rainbow") != std::string::npos ||
        p.find("raduga") != std::string::npos ||
        p.find("радуг") != std::string::npos ||
        p.find("радуж") != std::string::npos) s.rainbow = true;
    if (p.find("pulse") != std::string::npos) s.pulse = true;
    if (p.find("move") != std::string::npos ||
        p.find("moving") != std::string::npos) s.move = true;

    if (p.find("no glow") != std::string::npos ||
        p.find("without glow") != std::string::npos ||
        p.find("без свечения") != std::string::npos) {
        s.glow = false;
    } else if (p.find("glow") != std::string::npos ||
               p.find("свеч") != std::string::npos) {
        s.glow = true;
    }

    if (p.find("dense") != std::string::npos || p.find("many") != std::string::npos ||
        p.find("густ") != std::string::npos || p.find("много") != std::string::npos)
        s.density = 80;
    if (p.find("sparse") != std::string::npos || p.find("minimal") != std::string::npos ||
        p.find("редко") != std::string::npos || p.find("мало") != std::string::npos)
        s.density = 20;

    auto setPrimary = [&](RGB color) {
        s.primary = color;
        s.hasPrimaryColor = true;
    };
    if (p.find("red") != std::string::npos || p.find("красн") != std::string::npos) setPrimary({255, 35, 45});
    else if (p.find("purple") != std::string::npos || p.find("фиолет") != std::string::npos) setPrimary({170, 70, 255});
    else if (p.find("blue") != std::string::npos || p.find("син") != std::string::npos) setPrimary({40, 130, 255});
    else if (p.find("green") != std::string::npos || p.find("зелен") != std::string::npos) setPrimary({40, 255, 110});
    else if (p.find("cyan") != std::string::npos || p.find("бирюз") != std::string::npos) setPrimary({30, 230, 255});
    else if (p.find("white") != std::string::npos || p.find("бел") != std::string::npos) setPrimary({245, 245, 255});
    else if (p.find("orange") != std::string::npos || p.find("оранж") != std::string::npos) setPrimary({255, 145, 35});
    else if (p.find("pink") != std::string::npos || p.find("розов") != std::string::npos) setPrimary({255, 90, 190});

    return s;
}
}
