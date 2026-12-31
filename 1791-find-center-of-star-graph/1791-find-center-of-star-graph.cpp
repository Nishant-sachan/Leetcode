class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int a=edges[0][0];
        int b=edges[0][1];
        int c=-1;
        for(vector<int>v:edges){
                if(a==v[0] or a==v[1]){
                    c=a;
                }
                else{
                    c=b;
                }
                a=v[0];
                b=v[1];
            }
        
        return c;
    }
};