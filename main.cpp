#include "radiant_thicket.h"

extern "C" int bright_ripple();
extern "C" void placid_canyon();
extern "C" void radiant_meadow();
extern "C" void amber_boulder();
extern "C" void bright_meadow();

static void run_ops() {
    is_even();
    reverse_digits();
    double_value();
    swap_values();
    evolve_rule_thirty();
    count_three_sum_zero();
}

int main() {
    run_ops();
    placid_canyon();
    radiant_meadow();
    amber_boulder();
    bright_meadow();
    return bright_ripple();
}
