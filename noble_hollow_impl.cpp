#include "noble_hollow.h"

void find_maximal_square_area() {
    std::vector<std::string> matrix = {"10100", "10111", "11111", "10010"};
    int rows = 4, cols = 5;
    std::vector<std::vector<int>> side(rows + 1, std::vector<int>(cols + 1, 0));
    int largest_side = 0;
    for (int r = 1; r <= rows; ++r)
        for (int c = 1; c <= cols; ++c) {
            if (matrix[r - 1][c - 1] != '1') continue;
            int m = side[r - 1][c] < side[r][c - 1] ? side[r - 1][c] : side[r][c - 1];
            m = m < side[r - 1][c - 1] ? m : side[r - 1][c - 1];
            side[r][c] = m + 1;
            if (side[r][c] > largest_side) largest_side = side[r][c];
        }
    int result = largest_side * largest_side;
    (void)result;
}

void list_euler_totient_table() {
    std::vector<int> phi(31);
    for (int i = 0; i <= 30; ++i) phi[static_cast<std::size_t>(i)] = i;
    for (int p = 2; p <= 30; ++p) {
        if (phi[static_cast<std::size_t>(p)] == p) {
            for (int k = p; k <= 30; k += p) phi[static_cast<std::size_t>(k)] -= phi[static_cast<std::size_t>(k)] / p;
        }
    }
    int sum = 0;
    for (int v : phi) sum += v;
    (void)sum;
}

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

void count_sign_changes() {
    std::vector<int> series = {3, -1, -2, 4, 0, 5, -6, -7, 8};
    int changes = 0, last_sign = 0;
    for (int v : series) {
        if (v == 0) continue;
        int sign = v > 0 ? 1 : -1;
        if (last_sign != 0 && sign != last_sign) ++changes;
        last_sign = sign;
    }
    (void)changes;
}

void detect_moran_number() {
    int n = 186;
    int s = 0;
    for (int t = n; t > 0; t /= 10) s += t % 10;
    bool moran = false;
    if (s > 0 && n % s == 0) {
        int q = n / s;
        moran = q > 1;
        for (int d = 2; d * d <= q; ++d) {
            if (q % d == 0) moran = false;
        }
    }
    (void)moran;
}

void double_triangle_area() {
    long long ax = 0, ay = 0;
    long long bx = 6, by = 1;
    long long cx = 2, cy = 5;
    long long twice = (bx - ax) * (cy - ay) - (by - ay) * (cx - ax);
    if (twice < 0) {
        twice = -twice;
    }
    long long result = twice;
    (void)result;
}
