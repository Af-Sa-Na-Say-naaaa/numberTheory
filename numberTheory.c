#include "numberTheory.h"

#define MAX_GCD_INPUT 1000000000000000000LL
#define MAX_PRIME_INPUT 1000000000000LL
#define MAX_NPR_N 20
#define MAX_NCR_N 60

long long GCD(long long a, long long b) {
    if (a < 0 || b < 0 || a > MAX_GCD_INPUT || b > MAX_GCD_INPUT) {
        return -1;
    }
    if (a == 0 && b == 0) {
        return 0;
    }
    while (b != 0) {
        long long rem = a % b;
        a = b;
        b = rem;
    }
    return a;
}

bool isPrime(long long n) {
    if (n < 2 || n > MAX_PRIME_INPUT) {
        return false;
    }
    if (n == 2 || n == 3) {
        return true;
    }
    if (n % 2 == 0 || n % 3 == 0) {
        return false;
    }
    for (long long i = 5; i <= n / i; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}

long long nPr(int n, int r) {
    if (n < 0 || r < 0 || n > MAX_NPR_N) {
        return -1;
    }
    if (r > n) {
        return 0;
    }
    long long result = 1;
    for (int i = 0; i < r; i++) {
        result *= (long long)(n - i);
    }
    return result;
}

long long nCr(int n, int r) {
    if (n < 0 || r < 0 || n > MAX_NCR_N) {
        return -1;
    }
    if (r > n) {
        return 0;
    }
    if (r > n - r) {
        r = n - r;
    }
    long long result = 1;
    for (int i = 1; i <= r; i++) {
        long long term = (long long)(n - r + i);
        result = (result / i) * term + ((result % i) * term) / i;
    }
    return result;
}
