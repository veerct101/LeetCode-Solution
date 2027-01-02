class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& v) {
        int n = v.size();
        int n1 = n * n;
        long long a = (1LL * n1 * 1LL*(n1 + 1)) / 2, c1 = 0, c2 = 0, a2 = (1LL*n1*(2*n1 + 1)*(n1+1))/6;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                c1 += (1LL * v[i][j]);
                c2 += (1LL * v[i][j] * v[i][j]);
            }
        }

        long long d1 = a - c1;
        long long d2 = a2 - c2;

        int t2 = d2 / d1;
        int t1 = d1;

        int x = (t1 + t2) / 2;
        int y = t2 - x;
        return {y, x};
    }
};