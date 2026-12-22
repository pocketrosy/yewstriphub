#include "sable_delta_ops.h"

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

void sum_all_divisors() {
    int n = 360;
    long long sigma = 0;
    for (int d = 1; 1LL * d * d <= n; ++d) {
        if (n % d != 0) continue;
        sigma += d;
        if (d != n / d) sigma += n / d;
    }
    (void)sigma;
}

void compute_priority_scheduling_wait() {
    std::vector<int> burst = {10, 1, 2, 1, 5};
    std::vector<int> priority = {3, 1, 4, 5, 2};
    std::vector<bool> finished(burst.size(), false);
    int elapsed = 0;
    int wait_total = 0;
    for (std::size_t n = 0; n < burst.size(); ++n) {
        int chosen = -1;
        for (std::size_t i = 0; i < burst.size(); ++i) {
            if (!finished[i] && (chosen < 0 || priority[i] < priority[chosen])) chosen = static_cast<int>(i);
        }
        wait_total += elapsed;
        elapsed += burst[chosen];
        finished[chosen] = true;
    }
    int result = wait_total;
    (void)result;
}
