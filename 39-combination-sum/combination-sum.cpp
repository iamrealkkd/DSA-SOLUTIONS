class Solution {
public:
    vector<vector<int>>ans;
    vector<int>temp;
    int sum = 0;
    void combinations(vector<int>& candidates, int target, int i){
        if(sum == target){
            ans.push_back(temp);
            return;
        }

        if(i == candidates.size())return;

        if(sum + candidates[i] <= target){
            sum += candidates[i];
            temp.push_back(candidates[i]);
            combinations(candidates, target, i);
            sum -= candidates[i];
            temp.pop_back();
        }
        combinations(candidates, target, i + 1);

    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        combinations(candidates, target, 0);
        return ans;
    }
};