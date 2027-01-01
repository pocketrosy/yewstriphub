#include "sable_delta_ops.h"

void count_segments_split_spaces() {
    std::string s = "Hello, my name is John";
    int segments = 0;
    for (std::size_t i = 0; i < s.size(); ++i) {
        if (s[i] != ' ' && (i == 0 || s[i - 1] == ' ')) ++segments;
    }
    int trailing_space = (!s.empty() && s.back() == ' ') ? 1 : 0;
    (void)segments;
    (void)trailing_space;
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

void search_nearly_sorted_array() {
    int arr[9] = {10, 3, 40, 20, 50, 80, 70, 90, 100};
    int target = 70;
    int lo = 0, hi = 8, found = -1;
    while (lo <= hi) {
        int mid = (lo + hi) / 2;
        if (arr[mid] == target) { found = mid; break; }
        if (mid - 1 >= lo && arr[mid - 1] == target) { found = mid - 1; break; }
        if (mid + 1 <= hi && arr[mid + 1] == target) { found = mid + 1; break; }
        if (arr[mid] > target) hi = mid - 2;
        else lo = mid + 2;
    }
    (void)found;
}

void compute_centered_hexagonal_number() {
    int rings = 10;
    long long cells = 1;
    for (int r = 1; r <= rings; ++r) cells += 6 * r;
    (void)cells;
}

void count_bit_transitions() {
    unsigned int sequence = 0b0011100101100011u;
    unsigned int edges = sequence ^ (sequence >> 1);
    int transitions = 0;
    for (int bit = 0; bit < 15; ++bit) {
        transitions += static_cast<int>((edges >> bit) & 1u);
    }
    int result = transitions;
    (void)result;
}
