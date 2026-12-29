class Solution
{
    public:
        int minLights(vector<int> &lights)
        {
            int n = lights.size() - 1;

            vector<int> diff(n + 2, 0);

            for (int i = 0; i < n + 1; i++)
            {
                if (lights[i] > 0)
                {
                    int idx1 = max(0, i - lights[i]);
                    int idx2 = min(n, i + lights[i]);

                    diff[idx1] += 1;
                    diff[idx2 + 1] -= 1;
                }
            }

            for (int i = 1; i <= n + 1; i++)
            {
                diff[i] = diff[i - 1] + diff[i];
            }

            int ans = 0;

            for (int i = 0; i <= n; i++)
            {
                if (diff[i] == 0)
                {
                    ans++;
                    i += 2;
                }
            }

            return ans;
        }
};