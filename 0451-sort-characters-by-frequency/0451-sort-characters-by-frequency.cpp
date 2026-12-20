class Solution {
public:
    string frequencySort(string s) {
        int n = s.size();

        vector<pair<char,int>>v(62);

        for(int i=0;i<n;i++)
        {
            if(s[i]-'0' <= 9)
            {
                if(v[s[i]-'0'].second==0) v[s[i]-'0'].first = s[i];
                v[s[i]-'0'].second++;
            }

            else if(s[i]-'A' <= 25)
            {
                if(v[s[i]-'A' + 10].second==0) v[s[i]-'A' + 10].first = s[i];
                v[s[i]-'A' + 10].second++;
            }

            else if(s[i]-'a' <= 25)
            {
                if(v[s[i]-'a' + 36].second==0) v[s[i]-'a' + 36].first = s[i];
                v[s[i]-'a' + 36].second++;
            }
        }

        sort(v.begin(), v.end(), [](auto &a, auto &b){
            return a.second>b.second;
        });

        string ans;
        for(int i=0;i<62;i++)
        {
            if(v[i].second==0)break;

            ans += string(v[i].second, v[i].first);
        }
        return ans;
    }
};