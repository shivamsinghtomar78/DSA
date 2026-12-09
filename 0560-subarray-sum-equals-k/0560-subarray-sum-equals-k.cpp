class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {

        unordered_map<int, int> mp;

        // Empty prefix ka sum 0 hota hai
        mp[0] = 1;

        int prefix = 0;
        int count = 0;

        for(int x : nums) {

            // Current prefix sum
            prefix += x;

            // Required previous prefix
            int required = prefix - k;

            // Jitni baar required prefix mila,
            // utne valid subarrays possible hain
            if(mp.count(required)) {
                count += mp[required];
            }

            // Current prefix ki frequency store karo
            mp[prefix]++;
        }

        return count;
    }
};