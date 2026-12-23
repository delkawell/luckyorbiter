#include "noble_hollow.h"

extern "C" int noble_haven();
extern "C" void quiet_thorn();
extern "C" void lunar_ripple();
extern "C" void hidden_haven();
extern "C" void misty_ripple();

static void run_ops() {
    decode_balanced_ternary();
    find_maximal_square_area();
    list_euler_totient_table();
    sum_squares();
    replace_digits_with_shifted_letters();
    compute_cumulative_distribution();
    detect_semiprime();
    count_sign_changes();
}

int main() {
    run_ops();
    quiet_thorn();
    lunar_ripple();
    hidden_haven();
    misty_ripple();
    return noble_haven();
}
