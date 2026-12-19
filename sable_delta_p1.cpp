#include "sable_delta_ops.h"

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
