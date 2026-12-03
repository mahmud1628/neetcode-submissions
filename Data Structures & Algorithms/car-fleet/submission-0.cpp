class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> ps;

        for(int i = 0; i < position.size(); i++) ps.push_back({position[i], speed[i]});

        sort(ps.begin(), ps.end());

        int fleets = 1;
        int right = ps.size() - 1, left = right - 1;
        while(right > 0 && left >= 0) {
            double right_time = 1.0 * (target - ps[right].first) / ps[right].second; 
            double left_time = 1.0 * (target - ps[left].first) / ps[left].second;

            if(left_time <= right_time) {

            } else {
                right = left;
                fleets++;
            }
            left--;
        }

        return fleets;
    }
};
