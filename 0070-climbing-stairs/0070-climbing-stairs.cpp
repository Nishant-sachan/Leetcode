class Solution {
public:
   int solve(int n , vector<int>&v){
       if(n==0 or n==1){
        return 1 ;
       }
       if(v[n]!=-1){
        return v[n];
       }
       int one_step=solve(n-1,v);
       int two_step=solve(n-2,v);
       return v[n]=one_step+two_step;
   }
    int climbStairs(int n) {
        if(n==0 or n==1){
            return 1;
        }
        vector<int> v(46,-1);
        return solve(n,v);

    }
};