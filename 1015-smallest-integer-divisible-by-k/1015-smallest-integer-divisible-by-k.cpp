class Solution {
public:
    int smallestRepunitDivByK(int k) {
        int n = 0 ;
        for(int length =1;  length<=k ;  length++){
            n= (n*10+1)%k;
            if(n == 0){
                return length;
            }
        }
        return -1;
    }
};