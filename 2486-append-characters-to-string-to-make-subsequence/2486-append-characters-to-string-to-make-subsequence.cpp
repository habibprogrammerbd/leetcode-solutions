class Solution
{
    public:
        int appendCharacters(string s, string t)
        {
            int count = t.size(), i = 0, j = 0;

            while (i < s.size() && j < t.size())
            {
                if (s[i] == t[j])
                {
                    j++, count--;
                }
                i++;
            }

            return count;
        }
};