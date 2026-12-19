class Solution {
public:
    vector<int> getRow(int n) {
        vector<vector<int>>ans;
        vector<int>v = {1};
        int len = 1;
        int ind = 0;
        while(ind != n)
        {
            vector<int>tmp(++len), tmp2();
            tmp[0] = 1 ;
            tmp[len-1] = 1;

            for(int i=1;i<len-1;i++)
            {
                tmp[i] = v[i-1] + v[i];
            }

            v = tmp;
            ind++;
        }

        return v;
    }
};