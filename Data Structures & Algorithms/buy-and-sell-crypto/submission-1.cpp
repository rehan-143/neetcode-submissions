class Solution {
public:
    int maxProfit(vector<int>& prices) {
     int ans=0;
     int min1=prices[0];
     for(int i=1;i<prices.size();i++){
        if(min1<prices[i]){
            ans=max(ans,prices[i]-min1);
            
        }
        else min1=prices[i];
     }   
     return ans;
    }
};
