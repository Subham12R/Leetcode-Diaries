class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int size = nums.size();
        int maxprod = INT_MIN;

        //Sort
        sort(nums.begin(), nums.end());
        //Get the maximum product of 3 numbers
    
           int  largest = nums[size - 1] * nums[size - 2] * nums[size - 3];
           int smallest = nums[0] * nums[1] * nums[size - 1];
           maxprod = max(largest, smallest);
    
        
        return maxprod;
    }
};

