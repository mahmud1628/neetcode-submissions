class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> frequency;

        for(int i : nums) frequency[i]++;

        priority_queue<pair<int, int>> q;

        for(auto p : frequency) {
            q.push({p.second, p.first});
        }

        vector<int> res;

        while(k--) {
            auto p = q.top();
            res.push_back(p.second);
            q.pop();
        }

        return res;
    }
};
