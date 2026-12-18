class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<bool> ans(nums.size(), false);

        for(int i = 0; i < nums.size(); i++)
        {
            ans[nums[i]-1] = true;
        }

        vector<int> final_ans;

        for(int i = 0; i < nums.size(); i++)
        {
            if(!ans[i])
            {
                final_ans.push_back(i+1);
            }
        }

        return final_ans;
    }
};