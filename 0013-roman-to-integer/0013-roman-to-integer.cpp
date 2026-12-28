class Solution
{
    public:
        int romanToInt(string s)
        {
            int i = 0, ans = 0, n = s.size() - 1;

            for (i = 0; i < s.size() - 1; i++)
            {
                if (s[i] == 'I' && (s[i + 1] == 'V' || s[i + 1] == 'X'))
                {
                    if (s[i + 1] == 'V')
                        ans += (5 - 1);
                    else
                        ans += (10 - 1);

                    i++;
                }
                else if (s[i] == 'X' && (s[i + 1] == 'L' || s[i + 1] == 'C'))
                {
                    if (s[i + 1] == 'L')
                        ans += (50 - 10);
                    else
                        ans += (100 - 10);

                    i++;
                }
                else if (s[i] == 'C' && (s[i + 1] == 'D' || s[i + 1] == 'M'))
                {
                    if (s[i + 1] == 'M')
                        ans += (1000 - 100);
                    else
                        ans += (500 - 100);

                    i++;
                }
                else if (s[i] == 'I') ans++;
                else if (s[i] == 'V') ans += 5;
                else if (s[i] == 'X') ans += 10;
                else if (s[i] == 'L') ans += 50;
                else if (s[i] == 'C') ans += 100;
                else if (s[i] == 'D') ans += 500;
                else if (s[i] == 'M') ans += 1000;
            }
            if (i != s.size())
            {
                if (s[n] == 'I') ans++;
                else if (s[n] == 'V') ans += 5;
                else if (s[n] == 'X') ans += 10;
                else if (s[n] == 'L') ans += 50;
                else if (s[n] == 'C') ans += 100;
                else if (s[n] == 'D') ans += 500;
                else if (s[n] == 'M') ans += 1000;
            }

            return ans;
        }
};