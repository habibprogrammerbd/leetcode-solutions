class Solution {
public:
    int secondHighest(string s) {
        set<int> mp;

        for(int i = 0; i < s.size(); i++)
        {
            if(isdigit(s[i]))
            {
                mp.insert(s[i]-'0');
            }
        }

        for(auto x : mp) cout << x << " ";

        if(mp.empty() || mp.size() == 1) return -1;

        return *prev(mp.end(),2);
    }
};