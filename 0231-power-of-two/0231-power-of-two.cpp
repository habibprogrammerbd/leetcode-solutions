class Solution
{
    public:
        bool isPowerOfTwo(int n)
        {
            long long x = 1073741824;
    
            while (x > 0)
            {
                if (n == x) return true;
                x = (x >> 1);
            }

            return false;
        }
};