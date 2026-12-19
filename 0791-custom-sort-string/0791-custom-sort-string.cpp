class Solution {
public:
    string customSortString(string order, string s) {
        unordered_map<int,int> st;

        for(int i = 0; i < s.size(); i++)
        {
            st[s[i]]++;
        }

        string ans = "";

        for(int i = 0; i < order.size(); i++)
        {
            if(st.find(order[i]) != st.end())
            {
                int x = st.find(order[i])->second;

                for(int j = 0; j < x; j++)
                {
                    ans+=order[i];
                }

                st.erase(order[i]);
            }
        }

        if(!st.empty())
        {
            for(auto [x,y] : st)
            {
                for(int i = 0; i < y; i++)
                {
                    ans+=x;
                }
            }
        }

        return ans;
    }
};