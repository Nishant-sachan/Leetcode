class Solution {
public:
    int climbStairs(int n) {
        if(n==1 or n==2 or n==3){
            return n;
        }
        vector<int> v(n+1);
        v[0]=0;
        v[1]=1;
        v[2]=2;
        for(int i=3; i<=n;i++){
            v[i]=v[i-1]+v[i-2];
        }
        return v[n];
    }
};