class Solution {
public:

    vector<string>ans;
    void fun(int n , int cur , string s)
    {
        if(n==0 && cur==0)
        {
            ans.push_back(s);
            return;
        }
        if(cur>0)
        {
            fun(n , cur-1, s+')');
        }
        if(n>0)
        {
            fun(n-1, cur+1, s + '(');
        }
        return;
    }
    vector<string> generateParenthesis(int n) {
        fun(n , 0, "");

        return ans;
    }
};