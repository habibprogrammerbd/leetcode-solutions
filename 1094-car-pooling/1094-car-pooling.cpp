class Solution
{
    public:
        bool carPooling(vector<vector < int>> &trips, int capacity)
        {
            int n = INT_MIN;

            for (int i = 0; i < trips.size(); i++)
            {
                n = max(n, trips[i][2]);
            }

            vector<int> diff(n + 1, 0);

            for (int i = 0; i < trips.size(); i++)
            {
                int idx1 = trips[i][1];
                int idx2 = trips[i][2];

                diff[idx1] += trips[i][0];
                diff[idx2] -= trips[i][0];
            }

            for (int i = 1; i < n + 1; i++)
            {
                diff[i] = diff[i - 1] + diff[i];
            }

            for (auto x: diff)
            {
                if (x > capacity)
                {
                    return false;
                }
            }

            return true;
        }
};