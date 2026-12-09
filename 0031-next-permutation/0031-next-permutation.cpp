class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int gola_index = -1;

        // ALGORITHM: Find Blue Gola -> Swap -> Reverse

        // Step 1: Right se pehla element dhundo jo next element
        // se chhota ho (Blue Gola / Pivot).
        // Iske baad ka portion already descending order mein hai.

        for(int i=n-2; i>=0; i--) {
            if(nums[i]<nums[i+1]) {
                gola_index = i;
                break;
            }
        }

        // Step 2: Right se Blue Gola ka just greater element
        // dhundo aur swap karo (minimum possible increase).

        if(gola_index!=-1) {
            for(int j=n-1; j>gola_index; j--) {
                if(nums[j]>nums[gola_index]) {
                    swap(nums[j], nums[gola_index]);
                    break;
                }
            }
        }

        // Step 3: Blue Gola ke baad ka portion reverse karo
        // taaki remaining arrangement smallest possible ho.
        // Agar gola_index = -1, toh poora array reverse hoga.

        reverse(nums.begin()+gola_index+1, nums.end());

        // TC: O(n) | SC: O(1)
    }
};