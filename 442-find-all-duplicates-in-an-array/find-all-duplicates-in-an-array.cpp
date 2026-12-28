class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        unordered_map<int,int>freq;
        for(auto it: nums){
            freq[it]++;
        }
        vector<int>ans;
        for(auto [val, cnt]: freq){
            if(cnt==2) ans.push_back(val);
        }
        return ans;
    }
};