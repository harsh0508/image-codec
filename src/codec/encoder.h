#pragma once
#include <vector>
#include <cstdint>

std::vector<uint8_t> encodeImage(
    const std::vector<uint8_t>& pixels,
    int w,
    int h,
    int ch
);
