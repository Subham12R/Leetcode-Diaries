class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int size = nums.size();
        int maxLen = 0;
        int left = 0;
        int zeros = 0;

        for(int right = 0; right < size; right++){
            if(nums[right] == 0)zeros++;

            if(zeros > k){
                if(nums[left] == 0){
                    zeros--;
                }
                left++;
            }
            maxLen = max(maxLen, right - left + 1);
        }
        return maxLen;
    }
};
