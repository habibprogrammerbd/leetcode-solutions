class Solution {
public:
    bool isSubsequence(string s, string t) {
        unordered_map<char,vector<int>> mp;

        for(int i = 0; i < t.size(); i++)
        {
            mp[t[i]].push_back(i);
        }

        int prev = -1;
        for(int i = 0; i < s.size(); i++)
        {
            if(mp.find(s[i]) == mp.end()) return false;
            else
            {
                auto &v = mp[s[i]];

                auto it = upper_bound(v.begin(),v.end(),prev);

                if(it == v.end()) return false;
                else prev = *it;
            }

        }

        return true;
    }
};