class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string tmp = "";
        int size = INT_MAX;

        for(int i = 0; i < words.size(); i++)
        {
            tmp+=words[i];

            if(tmp == s) return true;

            if(s.size() < tmp.size()) return false;
        }

        return false;
    }
};