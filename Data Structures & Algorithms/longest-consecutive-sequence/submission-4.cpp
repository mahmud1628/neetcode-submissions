class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        for(int i : nums) s.insert(i);

        int len = 0;

        for(int i = 0; i < nums.size(); i++) {
            int n = nums[i];
            if(s.find(n - 1) != s.end()) continue;

            int l = 1;
            for(int j = 1; j < nums.size(); j++) {
                if(s.find(n + j) == s.end()) break;
                else l++;
            }
            len = max(l, len);
        }

        return len;
    }
};
