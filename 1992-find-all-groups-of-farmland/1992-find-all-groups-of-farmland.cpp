class Solution {
public:

    vector<int> fun(int i, int j, int n, int m, vector<vector<int>>&v)
    {
        int i1 = i;
        while(i1<n && v[i1][j]==1)
        {
            i1++;
        }
        int j1 = j;
        while(j1<m && v[i][j1]==1)
        {
            j1++;
        }

        for(int k = i;k<i1;k++)
        {
            for(int l=j;l<j1;l++)
            {
                v[k][l] = -1;
            }
        }

        return {max(i1-1, i),max(j1-1, j)};
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& v) {
        int n = v.size(), m = v[0].size();
        vector<vector<int>>ans;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(v[i][j]==1)
                {
                    vector<int>tmp = fun(i, j, n , m , v);
                    ans.push_back({i, j, tmp[0], tmp[1]});
                }
            }
        }
        return ans;
    }
};