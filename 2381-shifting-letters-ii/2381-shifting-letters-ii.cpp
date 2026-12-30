class Solution
{
    public:
        string shiftingLetters(string s, vector<vector < int>> &shifts)
        {
            int n = s.size();
            vector<int> zero(n + 1, 0), one(n + 1, 0);

            for (int i = 0; i < shifts.size(); i++)
            {
                if (shifts[i][2] == 0)
                {
                    int idx1 = shifts[i][0];
                    int idx2 = shifts[i][1];

                    zero[idx1]++, zero[idx2 + 1]--;
                }
                else
                {
                    int idx1 = shifts[i][0];
                    int idx2 = shifts[i][1];

                    one[idx1]++, one[idx2 + 1]--;
                }
            }

            for (int i = 1; i < n + 1; i++)
            {
                zero[i] += zero[i - 1];
                one[i] += one[i - 1];
            }

            for (int i = 0; i < n; i++)
            {
                if (zero[i] == one[i])
                    continue;
                else
                {
                    int x = (one[i] - zero[i]) % 26;

                    int val = s[i] + x;

                    if (val > 'z')
                    {
                        int dis = val - 'z';

                        s[i] = char('a' + dis - 1);
                    }
                    else if (val<'a')
                    {
                        int dis = 'a' - val;

                        s[i] = char('z' - dis + 1);
                    }
                    else
                    {
                        s[i] = char(val);
                    }
                }
            }

            return s;
        }
};