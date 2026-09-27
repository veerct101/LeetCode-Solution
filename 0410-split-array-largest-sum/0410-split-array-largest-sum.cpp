class Solution {
public:
    int fun(vector<int>nums,int mid,int k)
    {
        int n = nums.size();
        int cnt = 1;
        int sum = nums[0];

        for(int i = 1 ; i<n ; i++)
        {
            sum+=nums[i];

            if(sum>mid)
            {
                cnt++;
                sum = nums[i];
            }
        }

        return cnt;
    }

    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        int l = *max_element(nums.begin(),nums.end()), h = accumulate(nums.begin(),nums.end(),0);

        while(l<=h)
        {
            int mid = l + (h-l)/2;

            int cnt = fun(nums,mid,k);

            if(cnt>k)
            {
                l = mid+1;
            }
            else
            {
                h = mid-1;
            }
        }

        return l;
    }
};