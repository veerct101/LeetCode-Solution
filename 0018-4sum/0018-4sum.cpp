class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& v, int target) {
        int n = v.size();
        sort(v.begin(), v.end());
        vector<vector<int>>ans;
        for (int i = 0; i < n-3; i++) {
            if (i > 0 && v[i - 1] == v[i]) {
                continue;
            }
            for (int j = i + 1; j < n-2; j++) {
                if(j>i+1 && v[j]==v[j-1]) continue;
                int l = j + 1, r = n - 1;
                while (l < r) {
                    if (1LL*v[i] + v[j] + v[l] + v[r] == 1LL*target) {
                        ans.push_back({v[i], v[j], v[l], v[r]});
                        l++,r--;
                        while (l < r && v[l] == v[l - 1])
                        l++;
                        while (l<r && v[r] == v[r + 1])
                        r--;

                        
                    }
                    else if (1LL*v[i] + v[j] + v[l] + v[r] > target)
                        r--;
                    else
                        l++;

                    
                }
            }
        }

        return ans;
    }
};