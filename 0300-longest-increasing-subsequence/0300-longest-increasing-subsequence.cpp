#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;

template <typename T>
using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        pbds<pair<int,int>> pb;
        
        for(int i = 0; i < nums.size(); i++)
        {
            int pos = pb.order_of_key({nums[i],-1});

            if(pos < pb.size())
            {
                pb.erase(pb.find_by_order(pos));
            }

            pb.insert({nums[i],i});
        }

        return pb.size();
    }
};