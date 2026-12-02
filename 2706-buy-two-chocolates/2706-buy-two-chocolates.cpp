class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        sort(prices.begin(),prices.end());
        int min1  = prices[0];
        int min2 = prices[1];
        int sum = min1 + min2;
        if(sum <= money){
            return money - sum;
        }else{
            return money;
        }
        
    }
};