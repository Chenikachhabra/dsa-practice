class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prefix = 1;
        int suffix = 1;
        vector<int> mp(nums.size(), 1);
        for (int i = 0; i < nums.size(); i++) {
            mp[i] *= prefix;
            prefix = prefix * nums[i];
        }
        for(int i =nums.size() -1 ; i>=0 ; i--){
            mp[i] *= suffix;
            suffix *= nums[i];
        }
        return mp;
    }
};