#include "noble_hollow.h"

void decode_balanced_ternary() {
    std::string repr = "+-0+-+";
    long long value = 0;
    for (char c : repr) {
        int trit = (c == '+') ? 1 : (c == '-' ? -1 : 0);
        value = value * 3 + trit;
    }
    (void)value;
}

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

void compute_cumulative_distribution() {
    std::vector<int> freq = {2, 5, 3, 7, 1};
    std::vector<int> cumulative;
    int running = 0;
    for (int f : freq) {
        running += f;
        cumulative.push_back(running);
    }
    double below_median_fraction = running > 0 ? static_cast<double>(cumulative[1]) / running : 0.0;
    (void)below_median_fraction;
}

void detect_semiprime() {
    int n = 91;
    int omega = 0, rest = n;
    for (int p = 2; p * p <= rest && omega <= 2; ++p) {
        while (rest % p == 0) { rest /= p; ++omega; }
    }
    if (rest > 1) ++omega;
    bool semiprime = (omega == 2);
    (void)semiprime;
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

void replace_digits_with_shifted_letters() {
    std::string s = "a1c1e1";
    for (std::size_t i = 1; i < s.size(); i += 2) {
        if (s[i] >= '0' && s[i] <= '9') {
            int shifted = s[i - 1] + (s[i] - '0');
            s[i] = static_cast<char>(shifted > 'z' ? 'z' : shifted);
        }
    }
    (void)s;
}

void test_points_same_side() {
    long long ax = 0, ay = 0, bx = 6, by = 2;
    long long pairs[3][4] = {{1, 3, 2, 4}, {1, 3, 4, -1}, {3, 1, 0, 5}};
    int same_side = 0;
    for (int i = 0; i < 3; ++i) {
        long long c1 = (bx - ax) * (pairs[i][1] - ay) - (by - ay) * (pairs[i][0] - ax);
        long long c2 = (bx - ax) * (pairs[i][3] - ay) - (by - ay) * (pairs[i][2] - ax);
        if ((c1 > 0 && c2 > 0) || (c1 < 0 && c2 < 0)) {
            ++same_side;
        }
    }
    int result = same_side;
    (void)result;
}

void reduce_matrix_row_echelon() {
    std::vector<std::vector<long long>> m = {{2, 1, -1, 8}, {-3, -1, 2, -11}, {-2, 1, 2, -3}};
    int rows = 3, cols = 4, pivot_row = 0;
    for (int col = 0; col < cols && pivot_row < rows; ++col) {
        int sel = pivot_row;
        while (sel < rows && m[sel][col] == 0) sel++;
        if (sel == rows) continue;
        std::swap(m[sel], m[pivot_row]);
        for (int r = pivot_row + 1; r < rows; ++r) {
            if (m[r][col] == 0) continue;
            long long a = m[pivot_row][col], b = m[r][col];
            for (int c = col; c < cols; ++c) m[r][c] = m[r][c] * a - m[pivot_row][c] * b;
        }
        pivot_row++;
    }
    long long result = pivot_row;
    for (int r = 0; r < rows; ++r) result = result * 100 + (m[r][r] % 100 + 100) % 100;
    (void)result;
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

void encode_utf8_codepoint() {
    unsigned int codepoints[4] = {0x24u, 0xA2u, 0x20ACu, 0x10348u}; std::vector<unsigned int> out;
    for (unsigned int cp : codepoints) {
        if (cp < 0x80u) {
            out.push_back(cp);
        } else if (cp < 0x800u) {
            out.push_back(0xC0u | (cp >> 6));
            out.push_back(0x80u | (cp & 0x3Fu));
        } else if (cp < 0x10000u) {
            out.push_back(0xE0u | (cp >> 12));
            out.push_back(0x80u | ((cp >> 6) & 0x3Fu));
            out.push_back(0x80u | (cp & 0x3Fu));
        } else {
            out.push_back(0xF0u | (cp >> 18));
            out.push_back(0x80u | ((cp >> 12) & 0x3Fu));
            out.push_back(0x80u | ((cp >> 6) & 0x3Fu));
            out.push_back(0x80u | (cp & 0x3Fu));
        }
    }
    std::size_t result = out.size();
    (void)result;
}

void compute_second_largest() {
    int arr[9] = {12, 35, 1, 10, 34, 35, 1, 20, 34};
    int largest = arr[0], second = -2147483647;
    for (int v : arr) {
        if (v > largest) { second = largest; largest = v; }
        else if (v < largest && v > second) second = v;
    }
    (void)second;
}

void check_fermat_little_theorem() {
    long long p = 101;
    int passed = 0;
    for (long long a = 1; a < p; ++a) {
        long long result = 1, base = a, e = p - 1;
        while (e > 0) {
            if (e % 2) result = result * base % p;
            base = base * base % p;
            e /= 2;
        }
        if (result == 1) ++passed;
    }
    (void)passed;
}

void make_change_min_coins_dp() {
    std::vector<int> denominations = {1, 3, 4, 7};
    int target = 29;
    const int unreachable = 1000;
    std::vector<int> best(static_cast<std::size_t>(target + 1), unreachable);
    best[0] = 0;
    for (int value = 1; value <= target; ++value) {
        for (int coin : denominations) {
            if (coin <= value && best[value - coin] + 1 < best[value]) best[value] = best[value - coin] + 1;
        }
    }
    int result = best[target];
    (void)result;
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

void solve_chinese_remainder_system() {
    long long remainders[3] = {2, 3, 2};
    long long moduli[3] = {3, 5, 7};
    long long x = remainders[0], step = moduli[0];
    for (int i = 1; i < 3; ++i) {
        int guard = 0;
        while (x % moduli[i] != remainders[i] && guard < 1000) {
            x += step;
            ++guard;
        }
        step *= moduli[i];
    }
    (void)x;
}
