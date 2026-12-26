class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;
        set<int>s;
        vector<int>ans;
        for(int i:bulbs){
            if(mp.find(i)!=mp.end()){
                if(mp[i]==0){
                    mp[i]=1;
                }
                else{
                    mp[i]=0;
                }
            }
            else{
                mp[i]=1;
            }
        }
        for(int i:bulbs){
            if(mp[i]==1){
                s.insert(i);
            }
        }
        for(int i:s){
            ans.push_back(i);
        }
        sort(ans.begin(),ans.end());
        return ans ;
    }
};