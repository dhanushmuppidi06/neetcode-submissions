class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        int zeroCount = 0;
        long long nonZeroProduct = 1;

        for (int x : nums) {
            if (x == 0) {
                zeroCount++;
            } else {
                nonZeroProduct *= x;
            }
        }

        vector<int> result(n, 0);

        // Case 1: More than one zero -> every element except self includes a zero
        if (zeroCount > 1) {
            return result;
        }

        // Case 2: Exactly one zero -> only that zero's index gets nonZeroProduct
        if (zeroCount == 1) {
            for (int i = 0; i < n; i++) {
                if (nums[i] == 0) {
                    result[i] = nonZeroProduct;
                }
            }
            return result;
        }

        // Case 3: No zeros -> safe to divide total product by nums[i]
        for (int i = 0; i < n; i++) {
            result[i] = nonZeroProduct / nums[i];
        }

        return result;
    }
};