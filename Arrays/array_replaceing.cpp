class Solution
{
public:
    vector<vector<int>> minimumAbsDifference(vector<int> &arr)
    {
        int n = arr.size();

        sort(arr.begin(), arr.end());

        vector<vector<int>> ans;

        int mindiff = INT_MAX;

        for (int i = 1; i < n; i++)
        {
            int diff = abs(arr[i] - arr[i - 1]);
            if (mindiff > diff)
            {
                ans.clear();
                ans.push_back({arr[i - 1], arr[i]});
                mindiff = diff;
            }
            else if (mindiff == diff)
            {
                ans.push_back({arr[i - 1], arr[i]});
            }
        }
        return ans;
    }
};