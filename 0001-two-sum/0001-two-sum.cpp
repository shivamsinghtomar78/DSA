class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int ,int >mp;

        for(int i=0;i<nums.size();i++){

            //Partner number calculate karo
            int required=target-nums[i];

            //Partner pehle se hashMap mein hai ?

            if(mp.contains(required)) return {mp[required],i};

            //current element aur index store karo
            mp[nums[i]]=i;
        }

        return {};
    }
};