class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;
        int complenent = 0;
        for (int i = 0; i < nums.size(); i++) {
            int sum = target - nums[i];
            if (mp.find(sum) != mp.end()) {
                return {i, mp[sum]};
            }
            mp[nums[i]] = i;
        }
        return {};
    }
};