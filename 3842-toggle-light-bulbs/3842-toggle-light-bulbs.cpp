class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> c(101,0);
        int m=0;
        vector<int>ans;
        for(int i:bulbs){
            c[i]+=1;
            m=max(m,i);
        }
        for(int i=0;i<m+1;i++){
            if(c[i]%2!=0){
                ans.push_back(i);
            }
        }
        return ans;
    }
};