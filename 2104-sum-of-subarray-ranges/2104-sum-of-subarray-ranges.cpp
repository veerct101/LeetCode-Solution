class Solution {
public:
    long long subArrayRanges(vector<int>& v) {
        int n = v.size();

        vector<int> pge(n, -1), nge(n, n), pse(n, -1), nse(n, n);
        stack<int> s;

        for (int i = 0; i < n; i++) {
            if (s.empty())
                s.push(i);
            else {
                while (!s.empty() && v[s.top()] < v[i]) {
                    s.pop();
                }
                if (!s.empty())
                    pge[i] = s.top();
                s.push(i);
            }
        }
        while (!s.empty())
            s.pop();
        for (int i = n - 1; i >= 0; i--) {
            if (s.empty())
                s.push(i);
            else {
                while (!s.empty() && v[s.top()] <= v[i]) {
                    s.pop();
                }
                if (!s.empty())
                    nge[i] = s.top();
                s.push(i);
            }
        }
        while (!s.empty())
            s.pop();
        for (int i = n - 1; i >= 0; i--) {
            if (s.empty())
                s.push(i);
            else {
                while (!s.empty() && v[s.top()] >= v[i]) {
                    s.pop();
                }
                if (!s.empty())
                    nse[i] = s.top();
                s.push(i);
            }
        }
        while (!s.empty())
            s.pop();
        for (int i = 0; i < n; i++) {
            if (s.empty())
                s.push(i);
            else {
                while (!s.empty() && v[s.top()] > v[i]) {
                    s.pop();
                }
                if (!s.empty())
                    pse[i] = s.top();
                s.push(i);
            }
        }
        long long mx = 0, mn = 0;
        for (int i = 0; i < n; i++) {
            long long mnlen = 1LL * (i - pse[i]) * (nse[i] - i),
                mxlen = 1LL * (i - pge[i]) * (nge[i] - i);

            mx += 1LL * v[i] * mxlen;
            mn += 1LL * v[i] * mnlen;
        }

        return mx - mn;
    }
};