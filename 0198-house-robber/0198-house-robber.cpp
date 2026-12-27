class Solution {
public:
// int rec(int i  , vector<int>&nums , vector<int>&dp){
//     if(i >= nums.size()){
//         return 0;
//     }
//     if(dp[i] != -1) return dp[i];
//     int  not_take = rec(i+1, nums , dp);
//     int take = nums[i] + rec(i+2, nums , dp);
//     return  dp[i] = max(not_take , take);
// }
//     int rob(vector<int>& nums) {
//         vector<int>dp(nums.size(), -1);
//        return rec(0 , nums, dp);



  int rob(vector<int>& nums) {
int n =  nums.size(); 
if( n ==1 )return nums[0];
vector<int>dp(2);
dp[0] = nums[0];
dp[1] = max(nums[0] , nums[1]);
for(int i =2;  i<n ;  i++){
    int nextval= max(dp[1] , dp[0] + nums[i]);
    dp[0] =dp[1];
    dp[1]=  nextval;
}
return dp[1];
    }
};