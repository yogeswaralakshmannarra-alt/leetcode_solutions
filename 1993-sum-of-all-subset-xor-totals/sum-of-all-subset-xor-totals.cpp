
class Solution {
public:
    vector<int> temp;
    int sum = 0;

    void solve(vector<int>& nums, int index) {

        int x = 0;

        for(int i = 0; i < temp.size(); i++) {
            x = x ^ temp[i];
        }

        sum += x;

        for(int i = index; i < nums.size(); i++) {

            temp.push_back(nums[i]);

            solve(nums, i + 1);

            temp.pop_back();
        }
    }

    int subsetXORSum(vector<int>& nums) {
        temp.clear();
        sum = 0;

        solve(nums, 0);

        return sum;
    }
};
