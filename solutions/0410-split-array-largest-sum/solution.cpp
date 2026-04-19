class Solution {
public:
    bool canSplit(vector<int>& nums, int k, int maxSum){
        int count = 1;
        long long curSum = 0;

        for(int num: nums){
            if(curSum + num <= maxSum){
                curSum += num;
            }else{
                curSum = num;
                count ++;
            }
        }

        return count <= k;
    }
    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(), nums.end());
        long long high = accumulate(nums.begin(), nums.end(), 0LL);

        int ans = high;

        while(low <= high){
            int mid = low + (high-low) / 2;
            if(canSplit(nums, k, mid)){
                ans = mid;
                high = mid-1;
            }else{
                low = mid+1;
            }
        }

        return ans;
    }
};
