class Solution {
    string build_char_count_vec(string & s) {
        vector<int> cnt(26, 0);
        for(char c : s) cnt[c - 'a']++;
        string str = "";
        for(int i = 0; i < 26; i++) {
            str += 'a' + i;
            str += cnt[i];
        }
        return str;
    }
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> m;

        for(string s : strs) {
            string cnt = build_char_count_vec(s);
            m[cnt].push_back(s);
        }

        vector<vector<string>> res;
        for(auto p : m) {
            res.push_back(p.second);
        }

        return res;
    }
};
