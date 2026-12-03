class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int sum=0,len=nums.size(),arr_sum=0;
        sum=(len*(len+1))/2;
        for(int i=0;i<len;i++)
        {
            arr_sum+=nums[i];
        }
        return sum-arr_sum;
        
    }
};