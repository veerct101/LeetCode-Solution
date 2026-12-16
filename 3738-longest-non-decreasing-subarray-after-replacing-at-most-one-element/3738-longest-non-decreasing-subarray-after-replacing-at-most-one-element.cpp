class Solution {
public:
    int longestSubarray(vector<int>& v) {
        int n = v.size();
        vector<int>pre(n, 1), suf(n, 1);
        
        pre[0]=1;
        if(n==2) return 2;
        for(int i=1;i<n;i++)
        {
            if(v[i]>=v[i-1])
            pre[i] = pre[i-1]+1;
        }
        suf[n-1] = 1;
        for(int i=n-2;i>=0;i--)
        {
            if(v[i]<=v[i+1])
            suf[i] = suf[i+1]+1;
        }
        int ans=min(*max_element(pre.begin(), pre.end())+1, n);
        for(int i=1;i<n-1;i++)
        {
            if(v[i-1]<=v[i+1])
            {
                ans = max(ans, pre[i-1]+suf[i+1]+1);
            }
        }
        return ans;
    }
};