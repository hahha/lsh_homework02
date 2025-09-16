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

void sieve(int n, bool primes[]){
	for(int i=0; i<=n; i++){
		primes[i]=true;
	}
	primes[0]=primes[1]=false;
	
	for (int j=2; j*j<=n; j++){
		if (primes[j]==true){
			for (int k=j*j; k<=n; k+=j){
				primes[k]=false;
			}
		}
	}
}


int main(int argc, char *argv[]) {
    int n;
	scanf("%d", &n);
    if (n < 2) {
        printf("Please provide n >= 2\n");
        return 1;
    }

    bool primes[n+1];
    sieve(n, primes);

    printf("Primes up to %d:\n", n);
    for (int i = 2; i <= n; i++) {
        if (primes[i]) {
            printf("%d\n", i);
            int a=2;
			if(i==2)a=3;
            long long check = mod_exp(a, i, i);
            if (check != (a%i)) {
                printf("  [!] Fermat test failed for prime %d\n", i);
            }
        }
    }

    return 0;
}