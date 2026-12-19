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
