class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, int>> v(n);

        for(int i = 0; i < n; i++) v[i] = {position[i], speed[i]};
        sort(v.begin(), v.end());

        int fleets = 1;

        int right = n - 1, left = right - 1;

        while(right > left && left >= 0) {
            double r_t = 1.0 * (target - v[right].first) / v[right].second;
            double l_t = 1.0 * (target - v[left].first) / v[left].second;

            if(r_t < l_t) {
                right = left;
                fleets++;
            }

            left--;
        }

        return fleets;
    }
};
