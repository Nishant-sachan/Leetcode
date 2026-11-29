class Solution {
public:
    int solve(int a){
        int c=0;
        int r;
        while(a!=0){
            r=a%2;
            if(r==1){
                c++;
            }
            a=a/2;

        }
        return c;
    }
    vector<int> countBits(int n) {
        vector<int> res;
        for (int i=0;i<n+1;i++){
            res.push_back(solve(i));
        }
        return res;
    }
};