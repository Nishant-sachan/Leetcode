class Solution {
public:
    int minimumBuckets(string hamsters) {
        int countfood=0;
        int i=0;
        while(i<hamsters.length()){
            if(hamsters[i]=='H'){
            if(i+1<hamsters.length() and hamsters[i+1]=='.'){
                countfood++;
                i+=3;
            }
            else if(i-1>=0 and hamsters[i-1]=='.'){
                countfood++;
                i++;
            }
            else{
                return -1;
            }
            }
            else{
                i++;
            }
        }
        return countfood;
    }
};