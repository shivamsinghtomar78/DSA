class Solution {
public:
int binarySearch(vector<int>& nums,int target,bool findFirst){
    int start=0;
    int end=(int)nums.size()-1;
    int res=-1;

    while(start<=end){
        int mid=start+(end-start)/2;
        if(nums[mid]==target){

            //Possible answer save karo
            res=mid;
            //First occurence ->Left
            if(findFirst){
                end=mid-1;
            }
            //Last occurence -> Right 
            else{
                start=mid+1;
            }
        }
        else if(target<nums[mid]) end=mid-1;
        else start=mid+1;
    }

    return res;
}
    vector<int> searchRange(vector<int>& nums, int target) {
        int first=binarySearch(nums,target,true);

        //target exist nahi karta 
        if(first==-1) return {-1,-1};

        int last=binarySearch(nums,target,false);

        return {first,last};
    }
};