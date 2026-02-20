#include "decoder.h"

std::vector<uint8_t> decodeImage(
    const std::vector<uint8_t>& data,
    int w,
    int h,
    int ch
) {
    std::vector<uint8_t> pixels;
    pixels.reserve(data.size());

    uint8_t prev = 0;

    for (uint8_t d : data) {
        uint8_t p = prev + d;
        pixels.push_back(p);
        prev = p;
    }

    return pixels;
}
