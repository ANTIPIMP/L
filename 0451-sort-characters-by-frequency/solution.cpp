
class Solution {
public:
    string frequencySort(string s) {
        map<char, int> frq;
        
        for (auto ch : s) {
            frq[ch]++;
        }

        vector<pair<char, int>> v(frq.begin(), frq.end());

        sort(v.begin(), v.end(), [](auto a, auto b) {
            return a.second > b.second;
        });

        string str;

        for (auto ch : v) {
            char c = ch.first;
            int f = ch.second;

            while (f > 0) {
                str += c;
                f--;
            }
        }

        return str;
    }
};
