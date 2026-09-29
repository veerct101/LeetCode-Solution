class Solution {
public:
    vector<vector<int>> ans;
    void fun(int i, vector<int> v, vector<int> v2) {
        if (i == v.size()) {
            ans.push_back(v2);
            return;
        }
        fun(i + 1, v, v2);
        v2.push_back(v[i]);
        fun(i + 1, v, v2);
    }
    vector<vector<int>> subsets(vector<int>& v) {
        int n = v.size();
        vector<int>tmp;
        fun(0, v, tmp);

        return ans;
    }
};