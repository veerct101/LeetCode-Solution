class Solution {
public:
    int beautySum(string s) {
        int n = s.size();
        int ans = 0;

        for(int i=0;i<n;i++)
        {
            map<int,int>mp;

            for(int j=i;j<n;j++)
            {
                mp[s[j]-'a']++;
                int mn = INT_MAX, mx = INT_MIN;
                for(auto a : mp)
                {
                    mn = min (mn , a.second);
                    mx = max(mx , a.second);
                }
                ans += mx-mn;
            }
        }

        return ans;
    }
};