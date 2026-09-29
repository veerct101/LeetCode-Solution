class Solution {
public:
    static bool cmp(const vector<int>& a, const vector<int>& b) {
        return a[1] > b[1];
    }

    int maximumUnits(vector<vector<int>>& boxTypes, int capacity) {
        sort(boxTypes.begin(), boxTypes.end(), cmp);
        int ans = 0;
        for (int i = 0; i < boxTypes.size() && capacity > 0; i++) {
            if (capacity >= boxTypes[i][0]) {
                ans += boxTypes[i][0] * boxTypes[i][1];
                capacity -= boxTypes[i][0];
            } else {
                ans += capacity * boxTypes[i][1];
                capacity = 0;
            }
        }
        return ans;
    }
};