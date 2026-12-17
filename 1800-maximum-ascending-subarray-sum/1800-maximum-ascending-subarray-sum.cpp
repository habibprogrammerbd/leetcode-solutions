class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        vector<int> totalSubSum(nums.size(),0);
        totalSubSum[0] = nums[0];

        for(int i = 1; i < nums.size(); i++)
        {
            if(nums[i -1] < nums[i])
            {
                totalSubSum[i] = totalSubSum[i -1] + nums[i];
            }
            else totalSubSum[i] = nums[i];
        }

        return *max_element(totalSubSum.begin(),totalSubSum.end());
    }
};