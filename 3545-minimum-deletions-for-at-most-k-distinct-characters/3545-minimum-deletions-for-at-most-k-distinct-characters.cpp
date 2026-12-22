class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();

        vector<int>v(26, 0);

        for(int i=0;i<n;i++)
        {
            v[s[i]-'a']++;
        }
        int ans = 0;
        sort(v.begin(),v.end());
        for(int i=0;i<26;i++)
        {
            if(v[i]==0) continue;
            if(26-i <=k) break;
            else ans += v[i];
        }

        return ans;
    }
};