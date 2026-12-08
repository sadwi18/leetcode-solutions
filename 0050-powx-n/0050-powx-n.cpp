class Solution {
public:
    double myPow(double x, int n) {
        // double a = x;
        // if (n==0) return 1;
        // if(n<0) {
        //     while(n<-1) {
        //         a*=x;
        //         n++;
        //     }
        //     return 1/a;
        // }
        // else if (n>0) {
        //     while(n>1) {
        //         a*=x;
        //         n--;
        //     }
        //     return a;
        // }
        // return 0;

        long long N = n;
        if(N<0) {
            return 1.0/power(x,-N);
        }
        return power(x,N);

        // if(n==0) return 1.0;
        // if(n>0) {
        //     if(n%2==0) {
        //         return myPow(x,n/2)*myPow(x,n/2);
        //     }
        //     else{
        //         return x*myPow(x,n/2)*myPow(x,n/2);
        //     }
        // }
        // else {
        //     return 1.0/myPow(x,-n);  // Time Limit Error
        // }
    }
    double power(double x, long long n) {
        if(n==0) return 1.0;
        double half = power(x,n/2);
        if (n%2==0) {
            return half*half;
        }
        return x*half*half;
    }
};