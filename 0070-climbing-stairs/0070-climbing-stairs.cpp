class Solution {
public:
    int climbStairs(int n) {
        if(n==1 or n==2 or n==3){
            return n;
        }
        vector<int> v(n+1);
        int a=1;
        int b=2;
        int c;
        for(int i=3; i<=n;i++){
           c=a+b;
           int t=b;
           b=c;
           a=t;
        }
        return c;
    }
};