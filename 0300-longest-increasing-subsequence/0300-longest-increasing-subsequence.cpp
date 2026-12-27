class Solution {
public:
// int rec(int curr, int prev ,  int n ,  vector<int>&nums ,  vector<vector<int>>&dp){
// if(curr ==  n )return  0 ;
// if(dp[curr][prev+1] != -1) {return dp[curr][prev+1];
// }
// int not_take = rec(curr+1 , prev , n, nums , dp);
// int take = INT_MIN;
// if(prev == -1 || nums[curr]> nums[prev]){
//     take  = 1 +rec(curr+1, curr , n , nums , dp);
// } 
// return dp[curr][prev+1] = max(not_take , take);
// }
//     int lengthOfLIS(vector<int>& nums) {
//         int n  = nums.size();
//         vector<vector<int>>dp(n+1 ,vector<int>(n+1 ,-1));
//         return  rec(0 , -1 , n ,  nums , dp);
//     }

     int lengthOfLIS(vector<int>& nums) {
        int  n =  nums.size();
        vector<int>lis;
        lis.push_back(nums[0]);
        for(int i = 1;  i<n ;  i++){
            if(nums[i] > lis.back()){
                lis.push_back(nums[i]);
            }
            else{
               int lb = lower_bound(lis.begin() ,lis.end() ,  nums[i] ) - lis.begin();
               lis[lb] = nums[i]; 
            }
        }
        return lis.size();
     }

};