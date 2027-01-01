#include "verdant_canyon.h"

extern "C" int amber_meadow();
extern "C" void vivid_ripple();
extern "C" void still_fjord();

static void run_ops() {
    generate_isbn10_check_character();
    relative_order_sort();
    generate_thue_morse_sequence();
    encode_differential_bits();
    add_saturated_bytes();
    fibonacci_sum();
    decode_vlq_sequence();
    find_maximal_square_area();
    alternate_sum();
    translate_points_by_vector();
}

int main() {
    run_ops();
    vivid_ripple();
    still_fjord();
    return amber_meadow();
}
