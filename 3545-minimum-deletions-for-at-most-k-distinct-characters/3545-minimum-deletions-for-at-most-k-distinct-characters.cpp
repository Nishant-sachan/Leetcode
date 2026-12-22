
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        int ans = 0;
        int c = 0;

        for (char ch : s) {
            if (mp.find(ch) != mp.end()) {
                mp[ch]++;
            } 
            else {
                mp[ch] = 1;
                c++;
            }
        }

        if (c <= k) return 0;

        vector<pair<char, int>> v(mp.begin(), mp.end());

        sort(v.begin(), v.end(),
             [](auto& a, auto& b) {
                 return a.second > b.second;
             });

        int n = v.size() - 1;

        while (c > k) {
            ans += v[n].second;
            n--;
            c--;
        }

        return ans;
    }
};
