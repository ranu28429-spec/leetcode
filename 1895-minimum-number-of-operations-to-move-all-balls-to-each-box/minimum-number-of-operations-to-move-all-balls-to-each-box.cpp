class Solution {
public:
    vector<int> minOperations(string boxes) {

        int j = 0;
        vector<int> ans1;
        while (j < boxes.size()) {
            int sum = 0;
            for (int i = 0; i < boxes.size(); i++) {
                if (boxes[i] == '1') {
                    sum += abs(i - j);
                }
            }
            ans1.push_back(sum);
            j++;
        }
        return ans1;
    }
};