class Solution {
public:
    int digitFrequencyScore(int n) {

        unordered_map<int, int> mpp;
        string s = to_string(n);

        for(auto &x : s)
        {
             mpp[x - '0']++;
        }
        int score = 0;
        for(auto &x : mpp)
        {
           score += (x.first  * x.second );

             
        }
         return score;
        
    }
};