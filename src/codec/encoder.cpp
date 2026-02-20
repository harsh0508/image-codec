#include "encoder.h"

std::vector<uint8_t> encodeImage(
    const std::vector<uint8_t>& pixels,
    int w,
    int h,
    int ch
) {
    std::vector<uint8_t> out;
    out.reserve(pixels.size());

    uint8_t prev = 0;

    for (uint8_t p : pixels) {
        uint8_t d = p - prev;   // delta
        out.push_back(d);
        prev = p;
    }

    return out;
}
