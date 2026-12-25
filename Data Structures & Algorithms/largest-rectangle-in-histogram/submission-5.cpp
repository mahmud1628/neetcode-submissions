class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<pair<int, int>> st;
        int max_area = 0;

        st.push({0, heights[0]});

        for(int i = 1; i < n; i++) {
            int top_lb = st.top().first;
            int top_h = st.top().second;

            if(top_h < heights[i]) {
                st.push({i, heights[i]});
            } else {
                int popped_lb = top_lb;

                while(top_h > heights[i]) {
                    max_area = max(max_area, top_h * (i - top_lb));
                    popped_lb = top_lb;
                    st.pop();
                    if(st.empty()) break;
                    top_lb = st.top().first;
                    top_h = st.top().second;
                }

                st.push({popped_lb, heights[i]});
            }
        }

        while(!st.empty()) {
            max_area = max(max_area, st.top().second * (n - st.top().first));
            st.pop();
        }

        return max_area;
    }
};
