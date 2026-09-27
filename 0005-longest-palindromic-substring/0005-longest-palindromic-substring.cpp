class Solution {
public:
    bool pal(string &s, int st, int e)
    {
        int s1 = st , s2 = e;
        while(st<=e && s[st]==s[e])
        {
            st++;
            e--;
        }
        if(st>e) {return true;}
        return false;
    }
    string longestPalindrome(string s) {
        int n = s.size();
        if(n==1) return s;
        int ans = 0;
        string s1;
        for(int i=0;i<n;i++)
        {
            for(int j=i;j<n;j++)
            {
                if(pal(s, i , j))
                {
                    if(j-i+1 >= ans)
                    {
                        s1 = s.substr(i , j-i+1);
                        ans = j-i+1;
                    }
                }
            }
        }

        return s1;
    }
};