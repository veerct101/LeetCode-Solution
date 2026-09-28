class Solution {
public:

    double vr(double x , int n)
    {
        if(n==1) return x;
        if(n==0) return 1;
        double a = vr(x , n/2);
        a = a*a;

        if(n%2)
        {
            a = a*x;
        }
        return a;
    }
    double myPow(double x, int n) {
        long long n1 = n;
        if(n1<0)
        {
            x = 1/x;
            n1 = -n1;
        }

        return vr(x , n1);
    }
};