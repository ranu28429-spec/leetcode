class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {

        int count = 0;
        for (int i = 0; i < nums.size(); i++) {
            int n = nums[i], rem;
            while (n != 0) {
                rem = n % 10;

                if (rem == digit)
                    count++;

                n = n / 10;
            }
        }
        return count;
    }
};