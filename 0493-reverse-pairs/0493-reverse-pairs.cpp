class Solution {
public:

    // Normal Merge Sort ka merge function
    void merge(vector<int>& arr, int l, int mid, int r) {
        vector<int> temp;

        int i = l;
        int j = mid+1;

        while(i<=mid && j<=r) {
            if(arr[i]<=arr[j])
                temp.push_back(arr[i++]);
            else
                temp.push_back(arr[j++]);
        }

        // Remaining elements copy karo
        while(i<=mid)
            temp.push_back(arr[i++]);

        while(j<=r)
            temp.push_back(arr[j++]);

        // Original array mein sorted elements copy karo
        for(int k=l; k<=r; k++) {
            arr[k] = temp[k-l];
        }
    }

    // MAIN LOGIC: Count reverse pairs before merging
    int countPairs(vector<int>& arr, int l, int mid, int r) {
        int count = 0;
        int j = mid+1;

        // Left half ke har element ke liye
        // right half mein valid elements dhundo
        for(int i=l; i<=mid; i++) {

            while(j<=r && arr[i]>2LL*arr[j]) {
                j++;
            }

            // Right half mein total valid elements
            count += j-(mid+1);

            // j ko reset nahi karna kyunki
            // dono halves already sorted hain
        }

        return count;
    }

    int mergeSort(vector<int>& arr, int l, int r) {

        // Single element mein koi pair nahi hoga
        if(l>=r)
            return 0;

        int mid = l+(r-l)/2;
        int count = 0;

        // Step 1: Left half ke reverse pairs
        count += mergeSort(arr, l, mid);

        // Step 2: Right half ke reverse pairs
        count += mergeSort(arr, mid+1, r);

        // Step 3: Dono sorted halves ke beech ke pairs
        count += countPairs(arr, l, mid, r);

        // Step 4: Normal merging
        merge(arr, l, mid, r);

        return count;
    }

    int reversePairs(vector<int>& nums) {
        return mergeSort(nums, 0, nums.size()-1);

        // TC: O(n log n) | SC: O(n)
    }
};