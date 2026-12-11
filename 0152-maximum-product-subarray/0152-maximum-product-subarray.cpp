class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();

        int prefix=1;
        int suffix=1;
        int ans=INT_MIN;
        // ALGORITHM: Left aur right dono taraf se product nikalo.
        // Even negatives -> poora segment positive product dega.
        // Odd negatives -> first ya last negative ko exclude karna hai.
        // Dono directions se traverse karne par cases cover ho jayenge.

        for(int i=0;i<n;i++){
            
            //Zero milne ke baad naya subarray start karo
            if(prefix==0) prefix=1;
            if(suffix==0) suffix =1;

            //Left to right product 
            prefix*=nums[i];

            //Right to left product 

            suffix*=nums[n-i-1];

            //Dono products mein se maximum store karo 
            ans=max(ans,max(prefix,suffix));
        }

        return ans;
         // TC: O(n) | SC: O(1)

    }
};