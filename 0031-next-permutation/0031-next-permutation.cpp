class Solution {
public:
    void nextPermutation(vector<int>& v) {
        int n = v.size();
        if(n==1) return;

        if(v[n-1]>v[n-2])
        {
            swap(v[n-1], v[n-2]);
            return;
        }
        int i=n-1;
        while(i>0 && v[i]<=v[i-1]) i--;

        if(i==0)
        {
            sort(v.begin(), v.end());
            return;
        }


        i--;
        cout << i;
        int el = v[i], mn = INT_MAX , k = 0;
        for(int j=i+1;j<n;j++)
        {
            if(v[j]>el)
            {
                if(mn>v[j])
                {
                    mn = v[j], k = j;
                }
            }
        }
        cout << k;
        swap(v[k], v[i]);

        sort(v.begin()+i+1, v.end());
    }
};