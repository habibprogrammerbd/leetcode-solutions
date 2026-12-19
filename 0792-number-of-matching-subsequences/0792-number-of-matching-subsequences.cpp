class Solution
{
    public:
        int numMatchingSubseq(string s, vector<string> &words)
        {
            unordered_map<char, vector < int>> mp;

            for (int i = 0; i < s.size(); i++)
            {
                mp[s[i]].push_back(i);
            }
            int prev = -1, count = 0;
            bool up = true;
            for (int i = 0; i < words.size(); i++)
            {
                up = true;
                prev = -1;
                for (int j = 0; j < words[i].size(); j++)
                {
                    if (mp.find(words[i][j]) == mp.end())
                    {
                        up = false;
                        break;
                    }
                    else
                    {
                        auto &v = mp[words[i][j]];

                        auto it = upper_bound(v.begin(), v.end(), prev);

                        if (it != v.end())
                        {
                            prev = *it;
                        }
                        else {
                            up = false;
                            break;
                        }
                    }
                }

                if (up) count++;
            }

            return count;
        }
};