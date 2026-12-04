class Solution {
public:
int solve(int i ,vector<int>&nums,vector<int>&v){
    if(i>=nums.size()){
        return 0;
    }
    if(v[i]!=-1){
        return v[i];
    }
    int pick = nums[i]+solve(i+2,nums,v);
    int skip = solve(i+1,nums,v);
    return v[i]=max(pick,skip);
}
    int rob(vector<int>& nums) {
        vector<int>v(nums.size()+1,-1);
        return solve(0,nums,v);
    }
};