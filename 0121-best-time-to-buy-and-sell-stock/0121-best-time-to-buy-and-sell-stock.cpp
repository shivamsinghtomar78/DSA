class Solution {
public:
    int maxProfit(vector<int>& prices) {

        //Greedy Method 
        int mini=INT_MAX;
        int profit=0;
        
        for(int price:prices){
            //Ab tak ka minimum buying price 
            mini=min(mini,price);

            //Aaj sell karne par maximum profit 
            profit=max(profit,price-mini);
        }

        return profit ;
    }
};