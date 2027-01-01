class Solution {
public:
    int maxSubArray(vector<int>& v) {
        int n = v.size();
        int s=v[0],c=v[0];
        for(int i=1;i<n;i++)
        {
            c = max(c+v[i], v[i]);
            s=max(c,s);
        }

        return s;
    }
};