class Solution
{
    public:
        int longestArithmetic(vector<int> &nums)
        {
            int n = nums.size();

            if(n <= 2) return n;

            vector<int> left(n, 1), right(n, 1);

            int leftDiff = nums[1] - nums[0];
            left[1] = 2;
            int rightDiff = nums[n - 1] - nums[n - 2];
            right[n - 2] = 2;

            for (int i = 2; i < n; i++)
            {
                if (nums[i] - nums[i - 1] == leftDiff)
                    left[i] = left[i - 1] + 1;
                else
                {
                    leftDiff = nums[i] - nums[i - 1];
                    left[i] = 2;
                }
            }

            for (int i = n - 3; i >= 0; i--)
            {
                if (nums[i + 1] - nums[i] == rightDiff)
                    right[i] = right[i + 1] + 1;
                else
                {
                    rightDiff = nums[i + 1] - nums[i];
                    right[i] = 2;
                }
            }

            int max_ans = max(left[n - 2] + 1, right[1] + 1);

            for (int i = 1; i < n - 1; i++)
            {
                max_ans = max({ max_ans, left[i - 1] + 1, right[i + 1] + 1 });

                if ((nums[i - 1] - nums[i + 1]) % 2 == 0)
                {
                    int d = (nums[i + 1] - nums[i - 1] )/ 2;

                    int leftLen = 1;

                    if (i >= 2 && nums[i - 1] - nums[i - 2] == d)
                    {
                        leftLen = left[i - 1] ;
                    }

                    int rightLen = 1;

                    if (i + 2 < n && nums[i + 2] - nums[i +1] == d)
                    {
                        rightLen = right[i + 1] ;
                    }

                    max_ans = max( max_ans, leftLen+1+ rightLen );
                }
            }

            return max_ans;
        }
};