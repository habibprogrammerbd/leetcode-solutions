class Solution
{
    public:
        string kthDistinct(vector<string> &arr, int k)
        {

            unordered_map<string, int> mp;

            for (int i = 0; i < arr.size(); i++)
            {
                mp[arr[i]]++;
            }
            string ans = "";
            int count = 0;

            for (string &s: arr)
            {
                if (mp[s] == 1)
                {
                    count++;

                    if (k == count)
                    {
                        ans += s;
                        break;
                    }

                    cout << count << " ";
                }
            }

            return ans;
        }
};