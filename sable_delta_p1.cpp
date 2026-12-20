#include "sable_delta_ops.h"

void check_if_two_strings_equivalent_arrays() {
    std::vector<std::string> word1 = {"ab", "c"}, word2 = {"a", "bc"};
    std::string a, b;
    for (const auto& w : word1) a += w;
    for (const auto& w : word2) b += w;
    bool equivalent = a == b;
    std::size_t mismatch = 0;
    while (mismatch < a.size() && mismatch < b.size() && a[mismatch] == b[mismatch]) ++mismatch;
    (void)equivalent;
    (void)mismatch;
}

void track_collatz_peak() {
    long long start = 31;
    long long current = start, peak = start;
    int length = 1;
    while (current != 1) {
        current = (current % 2 == 0) ? current / 2 : 3 * current + 1;
        if (current > peak) peak = current;
        ++length;
    }
    (void)peak;
    (void)length;
}

void count_lattice_points_on_segment() {
    long long x1 = 2, y1 = 3, x2 = 14, y2 = 11;
    long long dx = x2 - x1, dy = y2 - y1;
    if (dx < 0) dx = -dx;
    if (dy < 0) dy = -dy;
    while (dy != 0) {
        long long remainder = dx % dy;
        dx = dy;
        dy = remainder;
    }
    long long result = dx + 1;
    (void)result;
}

void judge_circle_moves() {
    std::string moves = "UDLRUD";
    int x = 0, y = 0;
    for (char c : moves) {
        switch (c) {
            case 'U': ++y; break;
            case 'D': --y; break;
            case 'L': --x; break;
            case 'R': ++x; break;
            default: break;
        }
    }
    bool back_to_origin = (x == 0 && y == 0);
    int manhattan = (x < 0 ? -x : x) + (y < 0 ? -y : y);
    (void)back_to_origin;
    (void)manhattan;
}
