class Solution {
public:
    vector<vector<int>> ans;
    vector<int> temp;

    void findingSubsets(vector<int>& nums, int idx) {
        if (idx == nums.size()) {
            ans.push_back(temp);
            return;
        }
        temp.push_back(nums[idx]);
        findingSubsets(nums, idx + 1);
        temp.pop_back();
        findingSubsets(nums, idx + 1);

    }

    vector<vector<int>> subsets(vector<int>& nums) {
        findingSubsets(nums, 0);
        return ans;
    }
};