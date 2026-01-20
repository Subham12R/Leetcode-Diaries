class Solution {
public:
    vector<int> minBitwiseArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        ans.reserve(n); 

        for (int x : nums) {
            if (x % 2 == 0) {
                
                ans.push_back(-1);
            } else {
               
                long long val = x;
                long long t = val + 1;
     
                ans.push_back(x - ((t & -t) >> 1));
            }
        }

        return ans;
    }
};
