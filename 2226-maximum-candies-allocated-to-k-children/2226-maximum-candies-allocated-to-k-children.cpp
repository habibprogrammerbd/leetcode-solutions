class Solution
{
    public:
    long long canAllocate(const vector<int> &candies, long long k, long long mid) {
        long long totalchild = 0;

        for(int x : candies)
        {
            totalchild += x / mid;

            if(totalchild >= k) return true;
        }

        return false;
    }
    int maximumCandies(vector<int> &candies, long long k)
    {

        if (accumulate(candies.begin(), candies.end(), 0LL) < k) return 0;

        int left = 1;
        int right = *max_element(candies.begin(), candies.end());
        int ans = 0;

        while (left <= right)
        {
            long long mid = left + (right - left) / 2;

            if (canAllocate(candies, k, mid))
            {
                ans = mid;
                left = mid +1;
            }
            else right = mid -1;
        }

        return ans;
    }
};