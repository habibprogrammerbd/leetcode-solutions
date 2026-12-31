class Solution
{
    public:
        bool helper(vector<int> &nums, vector<vector< int>> &queries, int mid)
        {
            int n = nums.size();
            vector<int> diff(n + 1, 0);

            for (int i = 0; i < mid; i++)
            {
                int idx1 = queries[i][0];
                int idx2 = queries[i][1];

                diff[idx1] += queries[i][2];
                diff[idx2 + 1] -= queries[i][2];
            }

            for (int i = 1; i < n + 1; i++)
            {
                diff[i] += diff[i - 1];
            }

            for (int i = 0; i < n; i++)
            {
                if (diff[i] < nums[i]) return false;
            }

            return true;
        }
    int minZeroArray(vector<int> &nums, vector<vector< int>> &queries)
    {
        int st = 0, end = queries.size(), ans = -1;

        while (st <= end)
        {
            int mid = st + (end - st) / 2;

            if (helper(nums, queries, mid))
            {
                ans = mid;
                end = mid - 1;
            }
            else st = mid + 1;
        }

        return ans;
    }
};