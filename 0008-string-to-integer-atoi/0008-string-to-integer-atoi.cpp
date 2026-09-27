class Solution {
public:
    int myAtoi(string s) {
        int n = s.size();
        int i = 0;

        while(i<n && s[i]==' ')
            i++;
        int sn = 1;
        if(s[i] == '-')
        {
            sn = -1;
            i++;
        }
        else if(s[i]=='+')
        {
            sn = 1;
            i++;
        }
        long long num = 0 , r = 10;
        while(i<n && isdigit(s[i]))
        {
            int tmp = s[i] - '0';
            if(num > INT_MAX)
            {
                if(sn==-1)
                {
                    return INT_MIN;
                }
                else return INT_MAX;
            }
            num = num*r + tmp;
            cout << num << " ";
            i++;
        }
        num = num*sn;
        if(num>INT_MAX) return INT_MAX;
        if(num<INT_MIN) return INT_MIN;
        return num;
    }
};