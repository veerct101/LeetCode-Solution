class Solution {
public:
    int fun(int i, int j, int n, int m, vector<vector<int>>& v) {
        int j1 = j - 1, j2 = j + 1, cnt = 0;
        for (int k = i+1; k < n; k++) {
            if (j1 < 0 || j2 >= m)
                break;
            else if (((v[k][j2] - v[k][j1]) == (2 * (cnt + 1))) && v[k][j2] != 0 &&
                     v[k][j1] != 0) {
                cnt++;

            } else
                break;

            j1--;
            j2++;
        }

        return cnt;
    }

    int fun2(int i, int j, int n, int m, vector<vector<int>>& v) {
        int j1 = j - 1, j2 = j + 1, cnt = 0;
        for (int k = i-1; k >= 0; k--) {
            if (j1 < 0 || j2 >= m)
                break;
            else if ((v[k][j2] - v[k][j1] == (2 * (cnt + 1))) && v[k][j2] != 0 &&
                     v[k][j1] != 0) {
                cnt++;
            } else
                break;

            j1--;
            j2++;
        }

        return cnt;
    }

    int countPyramids(vector<vector<int>>& v) {
        int n = v.size(), m = v[0].size();
        int ans = 0;
        for (int i = 0; i < n; i++) {
            int cnt = 0;
            for (int j = 0; j < m; j++) {
                if (v[i][j] == 0) {
                    cnt = 0;
                } else {
                    cnt++;
                    v[i][j] = cnt;
                }
                // cout << v[i][j] << " ";
            }
            // cout << endl;
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (v[i][j] != 0) {
                    ans += fun(i, j, n, m, v);
                    ans+=fun2(i,j,n,m, v);
                }
            }
        }

        return ans;
    }
};