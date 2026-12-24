class Solution {
public:
    string triangleType(vector<int>& nums) {

        int count = 1;
        string ans = "";
        for (int i = 0; i < nums.size() - 1; i++) {
            for (int j = i + 1; j < nums.size(); j++) {
                if (nums[i] == nums[j]) {
                    count++;
                    break;
                }
            }
        }
        if (nums[0] + nums[1] <= nums[2] ||
            nums[0] + nums[2] <= nums[1] || nums[1] + nums[2] <= nums[0]) {
            ans = "none";
            return ans;
        } else if (count == 3) {
            ans = "equilateral";
            return ans;
        } else if (count == 2) {
            ans = "isosceles";
            return ans;
        } else if (count == 1) {
            ans = "scalene";
            return ans;
        }

        return ans;
    }
};