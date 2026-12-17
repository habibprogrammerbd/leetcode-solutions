class Solution
{
    public:
        int maxTurbulenceSize(vector<int> &arr)
        {
            int n = arr.size();

            vector<int> sami_result(n);

            for (int i = 0; i < n - 1; i++)
            {
                if (arr[i] < arr[i + 1])
                {
                    sami_result[i] = 1;
                }
                else if (arr[i] > arr[i + 1])
                {
                    sami_result[i] = -1;
                }
                else if (arr[i] == arr[i + 1])
                {
                    sami_result[i] = 0;
                }
            }

            int ans = 0, curr = 0;

            for (int i = 0; i < n - 1; i++)
            {
                if (sami_result[i] == 0) curr = 0;
                else
                {
                    if(curr == 0) curr = 1;
                    if ((sami_result[i] == -1 && sami_result[i + 1] == 1) || (sami_result[i] == 1 && sami_result[i + 1] == -1))
                    {
                        curr++;
                    }
                    else curr = 1;
                }

                ans = max(ans, curr);
            }

            return ans + 1;
        }
};