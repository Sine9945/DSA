class Solution {
public:
    void func(int index, vector<int>& nums, vector<int> temp,
              set<vector<int>>& ans) {

        if (index == nums.size()) {
            ans.insert(temp);
            return;
        }
        func(index + 1, nums, temp, ans);

        temp.push_back(nums[index]);
        func(index + 1, nums, temp, ans);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        set<vector<int>> ans;
        func(0, nums, {}, ans);

        vector<vector<int>> finalans;

        for (auto &x : ans) {
            finalans.push_back(x);
        }

        return finalans;
    }
};