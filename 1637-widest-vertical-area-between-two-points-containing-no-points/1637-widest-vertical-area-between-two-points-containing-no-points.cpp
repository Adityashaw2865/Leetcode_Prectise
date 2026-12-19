class Solution {
public:
    int maxWidthOfVerticalArea(vector<vector<int>>& points) {
        vector<int> ans;
        int n = points.size();
        for (int i = 0; i < n; i++) {
            ans.push_back(points[i][0]);
        }
        int maxi = 0;
        sort(ans.begin(), ans.end());

        for (int i = 0; i < n - 1; i++) {
            int sub = ans[i + 1] - ans[i];
            maxi = max(maxi, sub);
        }
        return maxi;
    }
};