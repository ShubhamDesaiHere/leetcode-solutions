class Solution {
public:
    bool function(int x, int n, int a, int b, int c){
        long long ab = (a*b)/gcd(a,b);
        long long bc = (long long)b*c/gcd(b,c);
        long long ca = (long long)c*a/gcd(c,a);
        long long abc = (long long)ab*c/gcd(ab,c);
        long long val = (long long)x/a + x/b + x/c - x/ab - x/bc - x/ca + x/abc;
        return val < n;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1, high = 2*pow(10,9);

        while (low <= high){
            int mid = (low+high)/2;

            if (function(mid,n,a,b,c)){
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return low;
    }
};