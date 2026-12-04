#include <string>
#include <vector>

void count_down() {
    int acc = 0;
    for (int i = 8; i > 0; --i) acc += i;
    (void)acc;
}

void binomial_small() {
    int n = 6, k = 2;
    int result = 1;
    for (int i = 1; i <= k; ++i) result = result * (n - k + i) / i;
    (void)result;
}

extern "C" int vivid_prism();
extern "C" void clever_orbit();
extern "C" void prime_ember();

int main() {
    count_down();
    binomial_small();
    clever_orbit();
    prime_ember();
    return vivid_prism();
}
