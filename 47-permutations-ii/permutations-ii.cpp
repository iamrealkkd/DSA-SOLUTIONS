
class Solution {
public:
    vector<vector<int>> ans;
    vector<int> temp;

    void solve(vector<int>& nums, vector<int>& vis) {

        if (temp.size() == nums.size()) {
            ans.push_back(temp);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {

            if (vis[i]) continue;

            if (i > 0 && nums[i] == nums[i - 1] && !vis[i - 1])
                continue;

            vis[i] = 1;
            temp.push_back(nums[i]);

            solve(nums, vis);

            temp.pop_back();
            vis[i] = 0;
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        vector<int> vis(nums.size(), 0);

        solve(nums, vis);

        return ans;
    }
};
