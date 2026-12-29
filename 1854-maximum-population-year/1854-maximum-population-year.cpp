class Solution
{
    public:
        int maximumPopulation(vector<vector < int>> &logs)
        {
            map<int, int> mp;
            map<int, int> mpSub;

            for (int i = 0; i < logs.size(); i++)
            {
                mp[logs[i][0]] += 1;
                mp[logs[i][1]] -= 1;
            }
            int sum = 0;
            for (auto[x, y]: mp)
            {
                sum += y;
                mpSub[x] = sum;
            }
            int ans = 1, year = mpSub.begin()->first;

            for (auto[x, y]: mpSub)
            {
                if (ans < y)
                {
                    year = x;
                    ans = y;
                }
            }
            return year;
        }
};