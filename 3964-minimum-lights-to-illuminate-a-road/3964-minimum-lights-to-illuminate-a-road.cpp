class Solution {
public:
    int minLights(vector<int>& v) {
        int n = v.size();
        vector<bool>v2(n, false);
        int c=0;
        for(int i=0;i<n;i++)
        {
            if(v[i]==0)
            {
                if(c>0)
                {
                    v[i] = true;
                    c--;
                }
            }
            else {
                if(v[i]>=c) 
                {
                    c = v[i]+1;
                } 
                c--;
                v2[i] = true;
            }
        }
        c=0;

        for(int i=n-1;i>=0;i--)
        {
            if(v[i]==0)
            {
                if(c>0)
                {
                    v2[i] = true;
                    c--;
                }
            }
            else{
                if(v[i]>=c) 
                {
                    c = v[i]+1;
                }
                c--;
                v2[i] = true;
            }
        }


        c=0;
        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(!v2[i])
            {
                if(c==3) {ans++; c=1;}
                else c++;
            }
            else
            {
                if(c>0) 
                {
                    ans++;
                    c=0;
                }
            }
        }

        if(c>0) ans++;
        return ans;
    }
};