#include "noble_hollow.h"

extern "C" int noble_haven();
extern "C" void quiet_thorn();
extern "C" void lunar_ripple();
extern "C" void hidden_haven();
extern "C" void misty_ripple();

static void run_ops() {
    find_maximal_square_area();
    list_euler_totient_table();
    sum_squares();
    compute_cumulative_distribution();
    count_sign_changes();
    detect_moran_number();
    check_fermat_little_theorem();
    make_change_min_coins_dp();
    double_triangle_area();
    decode_balanced_ternary();
    replace_digits_with_shifted_letters();
}

int main() {
    run_ops();
    quiet_thorn();
    lunar_ripple();
    hidden_haven();
    misty_ripple();
    return noble_haven();
}
