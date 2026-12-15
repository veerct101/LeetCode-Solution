class Solution {
public:
    int minimizeSum(vector<int>& v) {
        int n = v.size();
        if(n==3) return 0;
        sort(v.begin(), v.end());
        int a = v[n-1] - v[2], b = v[n-3]-v[0], c = v[n-2]-v[1];
        int mn = min(a,b);
        return min(mn,c);
    }
};