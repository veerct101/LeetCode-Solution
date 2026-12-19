class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& v) {
        int n = v.size(), m = v[0].size();

        int r1 = 0, r2 = n - 1;
        int c1 = 0, c2 = m - 1;
        vector<int> tmp;
        while (r1 <= r2 || c1 <= c2) {
            if (r1 <= r2) {
                for (int i = c1; i <= c2; i++) {
                    tmp.push_back(v[r1][i]);
                }
                r1++;
            }

            if (c1 <= c2) {
                for (int i = r1; i <= r2; i++) {
                    tmp.push_back(v[i][c2]);
                }
                c2--;
            }

            if (r1 <= r2) {
                for (int i = c2; i >= c1; i--) {
                    tmp.push_back(v[r2][i]);
                }
                r2--;
            }

            if (c1 <= c2) {
                for (int i = r2; i >= r1; i--) {
                    tmp.push_back(v[i][c1]);
                }
                c1++;
            }
        }

        return tmp;
    }
};