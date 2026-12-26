class Solution {
public:
    void moveZeroes(vector<int>& arr) {

        int n = arr.size();
        int j = 0;  // Position where the next non-zero element should go

        for (int i = 0; i < n; i++) {

            // Move each non-zero element to the next available position
            if (arr[i] != 0) {
                swap(arr[i], arr[j]);
                j++;
            }
        }
    }
};