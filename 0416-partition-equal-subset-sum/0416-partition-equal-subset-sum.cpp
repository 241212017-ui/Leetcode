class Solution {
public:
bool rec(int  i , int sum  , int totalsum ,  vector<int>& nums , vector<vector<int>>&dp ){
if(i == nums.size()){
    return sum ==  (totalsum / 2) ;
    
}
if(dp[i][sum] !=-1)return dp[i][sum];
bool not_take=  rec(i+1,  sum , totalsum ,  nums , dp);
bool take = rec(i+1, sum +nums[i] , totalsum , nums , dp);
return dp[i][sum] = not_take || take;
}
    bool canPartition(vector<int>& nums) {
        int totalsum =0 ;
        int n = nums.size();
        for(auto &it :nums){
            totalsum+=it;
        }
        if(totalsum % 2 == 1) return  false;
        vector<vector<int>>dp(n+1,vector<int>(totalsum+1, -1));
        return rec(0 , 0 , totalsum ,  nums , dp);
    }
};