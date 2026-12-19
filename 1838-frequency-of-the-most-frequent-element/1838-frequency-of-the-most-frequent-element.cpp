class Solution {
public:
    int maxFrequency(vector<int>& v, int k) {
        int n = v.size();
        int l = 0, r = 0;
        sort(v.begin(), v.end());

        long long sum = v[0];
        int mx = 0;
        while (r < n) {
            
            long long req = 1LL * (r - l + 1) * v[r];
            long long dif = req - sum;

            if (dif <= k) {
                mx = max(r - l + 1, mx);
                r++;
                if(r<n)
                sum += v[r];
            } else {
                sum -= v[l];
                l++;
            }
        }

        // mx = max(r - l + 1, mx);
        return mx;
    }
};