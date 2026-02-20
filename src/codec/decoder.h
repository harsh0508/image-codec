#pragma once
#include <vector>
#include <cstdint>

std::vector<uint8_t> decodeImage(
    const std::vector<uint8_t>& data,
    int w,
    int h,
    int ch
);
