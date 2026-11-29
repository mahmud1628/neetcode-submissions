class Solution {
    char seq = '#';
public:

    string encode(vector<string>& strs) {
        string encoded_string = "";

        for(string s : strs) {
            encoded_string += to_string(s.size()) + seq + s;
        }

        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> decoded_strs;
        string len = "";
        for(int i = 0; i < s.size(); i++) {
            if(s[i] == seq) {
                int l = stoi(len);
                decoded_strs.push_back(s.substr(i + 1, l));
                i = i + l;
                len = "";
            }
            else len.push_back(s[i]);
        }


        return decoded_strs;
    }
};
