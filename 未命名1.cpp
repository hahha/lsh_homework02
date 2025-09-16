#include<stdio.h>
#include<stdlib.h>
#include<math.h>

long long mod_exp(long long a, long long e, long long m) {
    long long res = 1;
    a %= m;
    while (e > 0) {
        if (e & 1) res = (res * a) % m;
        a = (a * a) % m;
        e >>= 1;
    }
    return res;
}

