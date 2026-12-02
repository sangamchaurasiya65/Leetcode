// it is better approach but not a optimal approach
// using sort in built function so its time comlexity O(nlogn)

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

// optimal approach
// its time comlexity O(n)
class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        int min1 = INT_MAX;
        int min2 = INT_MAX;
        for(int n : prices){
            if(n < min1){
                min2  = min1;
                min1 = n;
            }else if(n < min2){
                min2  = n;
            }
        }
        int sum = min1 + min2;
        if(sum <= money)
         return money - sum;
         else
         return money;
    }
};
