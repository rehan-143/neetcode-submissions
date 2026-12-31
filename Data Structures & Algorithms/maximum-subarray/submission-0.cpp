class Solution {
public:
    int maxSubArray(vector<int>& nums) {
    int total=nums[0];
    int sum=nums[0];
    for(int i=1;i<nums.size();i++){
        sum=max(nums[i],sum+nums[i]);
        total=max(sum,total);
    }
    return total;
    }
};
