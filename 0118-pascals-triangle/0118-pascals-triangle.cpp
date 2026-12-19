class Solution {
public:
    vector<vector<int>> generate(int n) {
        vector<vector<int>>ans;
        vector<int>v = {1};
        int len = 1;
        while(n--)
        {
            ans.push_back(v);

            vector<int>tmp(++len), tmp2();
            tmp[0] = 1 ;
            tmp[len-1] = 1;

            for(int i=1;i<len-1;i++)
            {
                tmp[i] = v[i-1] + v[i];
            }

            v = tmp;
        }

        return ans;
    }
};