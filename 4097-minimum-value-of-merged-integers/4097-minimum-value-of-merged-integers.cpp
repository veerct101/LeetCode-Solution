class Solution {
public:
    long long minMergedInteger(vector<int>& nums) {
        long long ans = LLONG_MAX;

        for (int i = 0; i < nums.size(); i += 2) {
            long long x = nums[i];
            long long y = nums[i + 1];

            long long temp = y;
            while (temp > 0) {
                x *= 10;
                temp /= 10;
            }

            x += y;
            ans = min(ans, x);
        }

        return ans;
    }
};