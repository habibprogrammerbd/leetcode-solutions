class Solution
{
    public:
        vector<int> corpFlightBookings(vector<vector < int>> &bookings, int n)
        {
            vector<int> list(n + 1, 0);

            for (int i = 0; i < bookings.size(); i++)
            {
                list[bookings[i][0] - 1] += bookings[i][2];
                list[bookings[i][1]] -= bookings[i][2];
            }

            for (int i = 1; i < n + 1; i++)
            {
                list[i] = list[i - 1] + list[i];
            }

            list.pop_back();

            return list;
        }
};