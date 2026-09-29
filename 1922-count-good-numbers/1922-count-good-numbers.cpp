class Solution {
public:
    int M = 1e9 + 7;
    long long fun(long long a , long long b)
    {
        long long ans = 1;

        while (b) {
            if (b & 1)
                ans = ans * a % M;

            a = a * a % M;
            b/=2;
        }

        return ans;
    }
    int countGoodNumbers(long long n) {
        long long e = (n+1)/2, o = n/2;
        return fun(5 , e) * fun(4 , o) % M;
    }
};