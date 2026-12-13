class Solution {
public:
    char shift(char c, int i) {
        int ans = int(c) + i;
        return char(ans);
    }

    string replaceDigits(string s) {
        vector<char> vc;
        vector<int> vn;

        int f = 0;

        for (char ch : s) {
            if (f == 0) {
                vc.push_back(ch);
                f = 1;
            }
            else {
                vn.push_back(ch - '0');
                f = 0;
            }
        }

        s = "";
        int i = 0;

        while (i < vc.size()) {
            s += vc[i];

            if (i < vn.size()) {
                s += shift(vc[i], vn[i]);
            }

            i++;
        }

        return s;
    }
};