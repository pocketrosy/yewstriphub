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

void count_three_sum_zero() {
    int values[9] = {-4, -1, -1, 0, 1, 2, 3, 5, -2};
    for (int i = 0; i < 9; ++i)
        for (int j = i + 1; j < 9; ++j)
            if (values[j] < values[i]) { int t = values[i]; values[i] = values[j]; values[j] = t; }
    int triples = 0;
    for (int i = 0; i < 7; ++i) {
        int lo = i + 1, hi = 8;
        while (lo < hi) {
            int sum = values[i] + values[lo] + values[hi];
            if (sum == 0) { ++triples; ++lo; --hi; }
            else if (sum < 0) ++lo;
            else --hi;
        }
    }
    (void)triples;
}
