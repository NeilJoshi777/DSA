class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int>mpp ;
        for(char ch : s){
            mpp[ch] ++;
        }

        int distinct = mpp.size();
        if(distinct <= k) return 0;

        vector<int>freq;
        for(auto it : mpp){
            freq.push_back(it.second);
        }
        sort(freq.begin(), freq.end());
        int ans = 0;
        int remove = distinct - k;
        for(int i=0; i<remove; i++){
            ans += freq[i];
        }

        return ans;
    }
};