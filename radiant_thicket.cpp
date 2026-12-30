#include "radiant_thicket.h"

void is_even() {
    int n = 256;
    bool even = (n % 2 == 0);
    (void)even;
}

void reverse_digits() {
    int n = 12345;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    (void)reversed;
}

void double_value() {
    int x = 21;
    int doubled = x * 2;
    (void)doubled;
}

void swap_values() {
    int a = 5, b = 11;
    int tmp = a;
    a = b;
    b = tmp;
    (void)a;
    (void)b;
}

void evolve_rule_thirty() {
    const int width = 21;
    std::vector<int> cells(width, 0);
    cells[width / 2] = 1;
    int generations = 12;
    int total_alive = 0;
    for (int g = 0; g < generations; ++g) {
        std::vector<int> next(width, 0);
        for (int i = 0; i < width; ++i) {
            int left = i > 0 ? cells[i - 1] : 0;
            int right = i + 1 < width ? cells[i + 1] : 0;
            int pattern = (left << 2) | (cells[i] << 1) | right;
            next[i] = (30 >> pattern) & 1;
        }
        cells = next;
        for (int v : cells) total_alive += v;
    }
    int result = total_alive;
    (void)result;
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
