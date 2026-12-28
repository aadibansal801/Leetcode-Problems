class Solution {
public:
    int maxArea(vector<int>& nums) {
        int n = nums.size();
        int maxArea = INT_MIN;
        int i = 0;
        int j = n-1;
        while(i<j){
            int height = min(nums[i], nums[j]);
            int width = j-i;
            int area = height*width;
            maxArea = max(area, maxArea);
            if(nums[i]<=nums[j]) i++;
            else j--;
        }
        return maxArea;
    }
};

//