class Solution
{
public:
    long long maxProduct(vector<int> &nums)
    {

        int max1, max2 = INT_MIN;

        for (int i = 0; i < nums.size(); i++)
        {
            nums[i] = abs(nums[i]);
            if (nums[i] > max1)
            {
                max2 = max1;
                max1 = nums[i];
            }
            else if (nums[i] > max2)
            {
                max2 = nums[i];
            }
        }

        return (long long)(1LL * max1 * max2 * 1e5);
    }
};