class Solution {
public:
    int threeSumMulti(vector<int>& nums, int target) {
        const int mod = 1e9+7;
        int n = nums.size();
        sort(nums.begin(), nums.end());
        long long ans = 0;
        for(int i = 0; i<n-2; i++){
            int left = i+1;
            int right = n-1;
            while(left < right){
                int sum = nums[i] + nums[left] + nums[right];
                if(sum > target){
                    right--;
                }else if(sum < target){
                    left++;
                }else{
                    if(nums[left] == nums[right]){
                        long long k = right - left + 1;
                        ans += k * (k-1) / 2;
                        ans %= mod;
                        break;
                    }else{
                        int leftCount = 1;
                        int rightCount = 1;
                        while(left+1<right && nums[left] == nums[left+1]){
                            leftCount++;
                            left++;
                        }
                        while(right-1>left && nums[right] == nums[right-1]){
                            rightCount++;
                            right--;
                        }
                        ans = (ans + leftCount*rightCount)%mod;
                        left++;
                        right--;
                    }
                }
            }
        }
        return ans;
    }
};