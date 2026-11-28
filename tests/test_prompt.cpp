#include "Prompt.hpp"

#include <iostream>
#include <string>

using autodecor::parsePrompt;
using autodecor::styles;

static bool expect(bool condition, char const* message) {
    if (!condition) std::cerr << "FAIL: " << message << '\n';
    return condition;
}

int main() {
    int failures = 0;

    auto neon = parsePrompt("neon blue dense no glow");
    failures += !expect(neon.style == "Neon Tech", "neon alias");
    failures += !expect(neon.hasPrimaryColor && neon.primary.r == 40 &&
                        neon.primary.g == 130 && neon.primary.b == 255, "blue color");
    failures += !expect(neon.density == 80, "dense setting");
    failures += !expect(!neon.glow, "negative glow phrase");

    auto slaughter = parsePrompt("Slaughterhouse red sparse with glow");
    failures += !expect(slaughter.style == "Slaughterhouse", "Slaughterhouse alias");
    failures += !expect(slaughter.hasPrimaryColor && slaughter.primary.r == 255, "red color");
    failures += !expect(slaughter.density == 20, "sparse setting");
    failures += !expect(slaughter.glow, "positive glow phrase");

    auto russian = parsePrompt("киберпанк синим цветом, много декора");
    failures += !expect(russian.style == "Cyberpunk", "Cyrillic style alias");
    failures += !expect(russian.hasPrimaryColor && russian.primary.b == 255, "Cyrillic color");
    failures += !expect(russian.density == 80, "Cyrillic density");

    auto rainbow = parsePrompt("радужный декор");
    failures += !expect(rainbow.rainbow, "Cyrillic rainbow");

    failures += !expect(styles().size() == 19, "style catalog count");

    std::cout << (failures ? "PROMPT TESTS FAILED" : "ALL PROMPT TESTS PASSED") << '\n';
    return failures ? 1 : 0;
}
