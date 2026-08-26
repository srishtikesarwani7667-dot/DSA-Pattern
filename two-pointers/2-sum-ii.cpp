class Solution { 
public: 
    vector<int> twoSum(vector<int>& numbers, int target) { 
        
        int n = numbers.size();       // Size of the array
        
        int left = 0;                 // Pointer at the beginning
        int right = n - 1;            // Pointer at the end
        
        vector<int> ans;              // To store the answer
        
        while(left < right) {         // Continue until pointers meet
            
            // Calculate the sum of elements at left and right
            if(numbers[left] + numbers[right] == target) {
                
                // LeetCode uses 1-based indexing
                ans.push_back(left + 1);
                ans.push_back(right + 1);
                
                return ans;            // Return the answer
            }
            
            // If sum is smaller, move left pointer forward
            else if(numbers[left] + numbers[right] < target) {
                left++;
            }
            
            // If sum is greater, move right pointer backward
            else {
                right--;
            }
        }
        
        return ans;                    // Return empty vector if no pair found
    } 
};