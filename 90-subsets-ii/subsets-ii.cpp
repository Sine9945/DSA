class Solution {
public:
    void func(int index, vector<int>& nums, vector<int>& temp,
              vector<vector<int>>& ans) {

        if (index == nums.size()) {
            ans.push_back(temp);
            return;
        }

        // Pick
        temp.push_back(nums[index]);
        func(index + 1, nums, temp, ans);
        temp.pop_back();

        // Skip duplicates
        while (index + 1 < nums.size() &&
               nums[index] == nums[index + 1]) {
            index++;
        }

        // Not Pick
        func(index + 1, nums, temp, ans);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;
        vector<int> temp;

        func(0, nums, temp, ans);

        return ans;
    }
};