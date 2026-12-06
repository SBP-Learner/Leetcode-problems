class Solution {
    public int[] twoSum(int[] nums, int target) { // function of return type array with parameters such as nums a array and targeta integer value
        for (int i = 0; i < nums.length - 1; i++) { // using .length to get size of array
            for (int j = i + 1; j < nums.length; j++) {
                if (nums[i] + nums[j] == target) {
                    return new int[]{i, j}; // returning a array with indices directly;
                }
            }
        }
        return new int[0]; // if no match found returning empty array
    }
}
