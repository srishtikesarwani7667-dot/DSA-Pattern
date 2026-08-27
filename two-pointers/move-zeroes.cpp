class Solution {
public:
    void moveZeroes(vector<int>& arr) {
        int n = arr.size();
        
        int j = 0; // Position where the next non-zero element should go
        int i = 0; // Traverses through the array

        while (i < n) {
            if (arr[i] == 0) {
                i++; // Skip zero
            }
            else {
                // Put the non-zero element at position j
                swap(arr[i], arr[j]);
                i++;
                j++;
            }
        }
    }
};