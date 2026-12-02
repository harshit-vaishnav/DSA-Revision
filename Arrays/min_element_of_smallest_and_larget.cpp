class Solution
{
public:
    double minimumAverage(vector<int> &nums)
    {

        int n = nums.size();
        double min_avg = INT_MAX;
        sort(nums.begin(), nums.end());
        int i = 0, j = n - 1;

        while (i <= j)
        {
            double avg = (nums[i] + nums[j]) / 2.0;

            min_avg = min(min_avg, avg);

            i++;
            j--;
        }
        return min_avg;
    }
};