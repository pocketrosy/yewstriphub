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
