class Solution {
public:
    int countPrimes(int n) {
        // Sieve of Eratosthenes solution
        if(n<=2) return 0;
        vector<bool>prime(n,true);
        prime[0] = false;
        prime[1] = false;
        for(int i=2 ; i*i<n ; i++) {
            if(prime[i]) {
                for(int j=i*i ; j<n ; j+=i) {
                    prime[j] = false;
                }
            }
        }
        int count=0;
        for(int i=0 ; i<n ; i++) {
            if(prime[i]) count++;
        }
        return count;
    }
    //TLE
    // bool isprime(int num) {
    //         for(int i=2 ; i*i<=num ; i++) {
    //             if(num%i==0) return false;
    //         }
    //         return true;
    //     }
    // int countPrimes(int n) {
    //     if(n<=2 ) return 0;
    //     int count=1;
    //     for(int i=3 ; i<n ; i+=2) {
    //         if(isprime(i)) count++;
    //     }
    //     return count;
    // }
};