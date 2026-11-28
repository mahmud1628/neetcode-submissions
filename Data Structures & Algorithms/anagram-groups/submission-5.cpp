class Solution {
    vector<int> build_char_count_vec(string & s) {
        vector<int> cnt(26, 0);
        for(char c : s) cnt[c - 'a']++;
        return cnt;
    }
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> m;

        for(string s : strs) {
            vector<int> cnt = build_char_count_vec(s);
            m[cnt].push_back(s);
        }

        vector<vector<string>> res;
        for(auto p : m) {
            res.push_back(p.second);
        }

        return res;
    }
};
