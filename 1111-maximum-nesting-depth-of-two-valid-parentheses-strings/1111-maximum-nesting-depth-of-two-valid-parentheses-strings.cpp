class Solution {
public:
    vector<int> maxDepthAfterSplit(string s) {
        int n = s.size();

        int b = 0, mx=0;

        for(int i=0;i<n;i++)
        {
            if(s[i]=='(')
            {
                b++;
                mx = max(mx , b);
            }
            else b--;
        } 
        int n1 = mx/2, n2=mx/2;

        if(mx%2)
        {
            n1 = (mx+1)/2;
            n2 = mx/2;
        }

        vector<int>ans(n, 0);
        for(int i=0;i<n;i++)
        {
            if(s[i]=='(')b++;
            if(b>n1)
            {
                ans[i]=1;
            }
            if(s[i]==')')b--;
        }

        return ans;
    }
};