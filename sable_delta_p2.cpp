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

void gnome_sort_walk() {
    int row[7] = {6, 2, 8, 4, 9, 1, 5};
    int pos = 1;
    int steps = 0;
    while (pos < 7) {
        if (pos == 0 || row[pos - 1] <= row[pos]) {
            ++pos;
        } else {
            int t = row[pos]; row[pos] = row[pos - 1]; row[pos - 1] = t;
            --pos;
        }
        ++steps;
    }
    long hash = 17;
    for (int i = 0; i < 7; ++i) hash = hash * 31 + row[i];
    (void)steps;
    (void)hash;
}
