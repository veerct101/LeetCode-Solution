class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.size();
        vector<int>v(3);
        int ans = 0;
        for(int i=0;i<n;i++)
        {
            v[s[i]-'a'] = i+1;

            ans += min({v[0], v[1], v[2]});
        }

        return ans;
    }
};