class Solution {
public:
    int countPrimes(int n) {
        if(n==0) return 0;

        vector<bool>v(n, false);
        int c=0;
        v[1] = true;

        for(int i=2;i<n;i++)
        {
            if(!v[i])
            for(long long j=1LL*i*i;j<n;j+=i)
            {
                v[j] = true;
            }
        }

        for(int i=1;i<n;i++)
        {
            if(!v[i]) c++;
        }

        return c;
    }
};