class Solution
{
    public:
        vector<int> nextGreaterElement(vector<int> &nums1, vector<int> &nums2)
        {
            vector<int> ans;
            unordered_map<int, int> mp;

            for (int i = 0; i < nums2.size(); i++)
            {
                mp[nums2[i]] = i;
            }

            for (int i = 0; i < nums1.size(); i++)
            {
                int findVal = -1;

                if (mp.find(nums1[i]) != mp.end())
                {
                    for(int j = mp.find(nums1[i])->second; j < nums2.size(); j++)
                    {
                        if(nums2[j] > nums1[i])
                        {
                            findVal = nums2[j];
                            break;
                        }
                    }
                }
                
                ans.push_back(findVal);
            }

            return ans;
        }
};