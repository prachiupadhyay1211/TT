class Solution {
public:
    int bestClosingTime(string customers) {
        int ans = 0;
        int profit = 0;
        int maxprofit = 0;
        for(int i=0; i<customers.size(); i++){
            profit += customers[i] == 'Y' ? 1 : -1;
            if(profit > maxprofit){
                maxprofit = profit;
                ans = i + 1;
            }
        }
        return ans;
    }
};