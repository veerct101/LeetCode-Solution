class Solution {
public:
    int minAddToMakeValid(string s) {
        int n = s.size();
        int c=0, c2=0;

        for(auto a : s)
        {
            if(a=='(') c++;
            else if(c>0)c--;
            else c2++;
        }

        return c+c2;
        
    }
};