class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1){
            return nums[0];
        }
        vector<int> v(n+1);
        v[0]=0;
        v[1]=nums[0];
        for(int i=2;i<=nums.size();i++){
        int pick=nums[i-1]+v[i-2];
        int skip=v[i-1];
        v[i]=max(pick,skip);
    }
    return v[n];
    }
};