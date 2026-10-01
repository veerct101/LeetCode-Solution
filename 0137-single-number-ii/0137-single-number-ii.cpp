class Solution {
public:
    int singleNumber(vector<int>& v) {
        int n = v.size();
        unordered_set<int>s;
        int x = 0;
        for(int i=0;i<n;i++)
        {
            if(s.find(v[i])!=s.end())
            {
                s.erase(v[i]);
            }
            else 
            {
                x^= v[i];
                s.insert(v[i]);
            }
        }

        return x;
    }
};