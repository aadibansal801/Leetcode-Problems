class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st;
        for(auto it: nums){
            st.insert(it);
        }
        int maxLen = 0;
        for(auto it: st){
            int len = 1;
            if(!st.count(it-1)){
                int curr = it;
                while(st.count(curr+1)){
                    len++;
                    curr++;
                }
            }
            maxLen = max(len, maxLen);
        }
        return maxLen;
    }
};