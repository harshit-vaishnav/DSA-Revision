class Solution
{
public:
    vector<int> arrayChange(vector<int> &nums, vector<vector<int>> &opt)
    {

        int n = nums.size();
        int m = opt.size();
        unordered_map<int, int> mpp;
        vector<int> ans(nums.begin(), nums.end());

        for (int i = 0; i < n; i++)
        {
            mpp[nums[i]] = i;
        }

        for (int i = 0; i < m; i++)
        {
            int replace = opt[i][1];
            int idx = mpp[opt[i][0]];
            mpp.erase(opt[i][0]);
            mpp[replace] = idx;
            ans[idx] = replace;
        }
        return ans;
    }
};