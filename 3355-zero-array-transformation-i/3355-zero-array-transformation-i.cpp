class Solution
{
    public:
        bool isZeroArray(vector<int> &nums, vector<vector< int>> &queries)
        {
            int n = nums.size();
            vector<int> set(n + 1, 0);

            for (int i = 0; i < queries.size(); i++)
            {
                set[queries[i][0]]++;
                set[queries[i][1] + 1]--;
            }

            for (int i = 1; i <= n; i++)
            {
                set[i] += set[i - 1];
            }

            for (int i = 0; i < n; i++)
            {
                if (nums[i] == 0)
                    continue;
                else if (nums[i] <= set[i])
                    nums[i] = 0;
                else if (nums[i] > set[i])
                    nums[i] = nums[i] - set[i];
            }
            for (int i = 0; i < n; i++)
            {
                if (nums[i] != 0) return false;
            }
            return true;
        }
};