class Solution {
public:
    vector<int> majorityElement(vector<int>& v) {
        int n = v.size();
        vector<int>ans;
        int c1 =0, c2=0, e1 = INT_MAX,e2=INT_MAX ;

        for(int i=0;i<n;i++)
        {
            if(e1==v[i])c1++;
            else if(e2==v[i])c2++;

            else if(c1==0) {e1 = v[i]; c1=1;}
            else if(c2==0) {e2 = v[i];c2=1;}
            else c1--,c2--;
        }

        c1=0,c2=0;

        for(int i=0;i<n;i++)
        {
            if(v[i]==e1) c1++;
            if(v[i]==e2) c2++;
        }

        if(c1>n/3) ans.push_back(e1);
        if(c2>n/3) ans.push_back(e2);

        return ans;
    }
};