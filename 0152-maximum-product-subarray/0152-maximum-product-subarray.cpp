
class Solution {
public:
    int maxProduct(vector<int>& nums) {

        long long product = 1;
        long long maxi = INT_MIN;

        for (int i = 0; i < nums.size(); i++) {

            product *= nums[i];

            maxi = max(maxi, product);

            if (product == 0) {
                product = 1;
            }
        }

        product = 1;

        for (int i = nums.size() - 1; i >= 0; i--) {

            product *= nums[i];

            maxi = max(maxi, product);

            if (product == 0) {
                product = 1;
            }
        }

        return maxi;
    }
};
