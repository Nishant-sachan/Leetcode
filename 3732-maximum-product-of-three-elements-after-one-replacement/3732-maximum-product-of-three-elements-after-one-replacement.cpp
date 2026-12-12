class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1 =INT_MIN;
        int max2=INT_MIN;
        for(int i:nums){
            if(abs(i)>max1){
                max2=max1;
                max1=abs(i);
            }
            else if(abs(i)>max2){
                max2=abs(i);
            }
        }
            return 1LL*max1*max2*100000;
        
    }
};