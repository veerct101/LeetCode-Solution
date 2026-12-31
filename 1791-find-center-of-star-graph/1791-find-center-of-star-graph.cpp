class Solution {
public:
    int findCenter(vector<vector<int>>& v) {
        if(v[0][0]==v[1][0]) return v[0][0];
        if(v[0][1]==v[1][0]) return v[0][1];
        if(v[0][0]==v[1][1]) return v[0][0];
        if(v[0][1]==v[1][1]) return v[0][1];

        return v[0][0];
    }
};