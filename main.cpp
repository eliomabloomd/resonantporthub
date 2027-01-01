#include "radiant_thicket.h"

extern "C" int bright_ripple();
extern "C" void placid_canyon();
extern "C" void radiant_meadow();
extern "C" void amber_boulder();
extern "C" void bright_meadow();

static void run_ops() {
    reverse_digits();
    count_three_sum_zero();
    find_longest_collatz_below();
    insert_interval_into_list();
    evolve_rule_thirty();
    encode_differential_bits();
}

int main() {
    run_ops();
    placid_canyon();
    radiant_meadow();
    amber_boulder();
    bright_meadow();
    return bright_ripple();
}
