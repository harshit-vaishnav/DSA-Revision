class Solution
{
public:
    vector<int> toggleLightBulbs(vector<int> &nums)
    {
        int n = nums.size();
        vector<bool> v(101, false);
        vector<int> ans;

        for (int i = 0; i < n; i++)
        {
            int bulb = nums[i];

            if (v[bulb] == false)
                v[bulb] = true;
            else
                v[bulb] = false;
        }
        for (int i = 0; i < v.size(); i++)
        {

            if (v[i] == true)
                ans.push_back(i);
        }
        return ans;
    }
};