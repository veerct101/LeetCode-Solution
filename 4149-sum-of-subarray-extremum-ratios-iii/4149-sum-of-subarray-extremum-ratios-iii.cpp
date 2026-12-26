class Solution {
public:
    long long extremumRatioSum(vector<int>& v) {
        int n = v.size();
        long long ans = n;
        int c=1;

        for(int i=1;i<n;i++)
        {
            if(v[i] == v[i-1]) c++;
            else
            {
                ans += 1LL*c*(c-1)/2;
                c=1;
            }
        }
        ans += 1LL*c*(c-1)/2;
        return ans;
    }
};