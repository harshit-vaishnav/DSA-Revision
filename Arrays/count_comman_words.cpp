class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string, int> mpp1;
        unordered_map<string, int> mpp2;
        int cnt = 0;

        for(auto &it : words1) mpp1[it]++;
        for(auto &it : words2) mpp2[it]++;

        for(int i = 0; i < words2.size(); i++)
        {
             string str = words2[i];

             if(mpp1[str] == 1 && mpp2[str] == 1) cnt++;
        }
         return cnt;
        
    }
};