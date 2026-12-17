class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        vector<int> maxlen(nums.size(),1);

        for(int i = 1; i < nums.size(); i++)
        {
            if(nums[i -1] < nums[i])
            {
                maxlen[i] = maxlen[i-1]+1;
            }
        }

        return *max_element(maxlen.begin(),maxlen.end());
    }
};