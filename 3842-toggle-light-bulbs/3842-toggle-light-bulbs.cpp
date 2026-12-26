class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& v) {
        int n = v.size();
        map<int,int>vp;
        for(int i=0;i<n;i++)
            {
               if(vp[v[i]]==0)
               {
                   vp[v[i]] = 1;
               }
                else 
               {
                   vp[v[i]]=0;
               }
            }
        vector<int>v3;
        for(auto a : vp)
            {
                if(a.second==1)
                {
                    v3.push_back(a.first);
                }
            }
        sort(v3.begin(),v3.end());
        return v3;
    }
};