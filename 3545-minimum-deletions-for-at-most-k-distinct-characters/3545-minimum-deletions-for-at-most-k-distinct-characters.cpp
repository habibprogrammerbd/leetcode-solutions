class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> mp;
        multimap<int,char> mtp;
        for(auto val : s)
        {
            mp[val]++;
        } 

        for(auto it : mp)
        {
            mtp.insert({it.second, it.first});
        } 
        int ans = 0;
        while(mtp.size() > k)
        {
            auto it = mtp.begin();
            ans+=it->first;

            if(!mtp.empty())
            {
                mtp.erase(it);
            }
        }

        return ans;
    }
};