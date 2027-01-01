class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int>tails;
        for(auto it: nums){
            int idx = binarySearch(tails, it);
            if(idx == tails.size()){
                tails.push_back(it);
            }else{
                tails[idx] = it;
            }
        }
        return tails.size();
    }
    int binarySearch(vector<int>&tails, int x){
        int low = 0;
        int high = tails.size()-1;
        int ans = tails.size();
        while(low<=high){
            int mid = low + (high-low)/2;
            if(tails[mid]>=x){
                ans = mid;
                high = mid-1;
            }else{
                low = mid + 1;
            }
        }
        return ans;
    }
};