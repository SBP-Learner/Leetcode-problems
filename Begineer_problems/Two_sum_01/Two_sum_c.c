int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
  int i, j; // common names for iteration variables
  int *result = malloc(2*sizeof(int)); assignining // dynamic memory allocation for 2 integers capacity

  for(i = 0; i < numsSize - 1 ; i++) { // iterations to cover all combination of 2 indexes
    for(j = i+1; j < numsSize; j++) {
      if((nums[i] + nums[j]) == target) { // enter if sum of value at i and j position of array matches the target
        // assigning valid index at 0,1 index of the result array
        result[0] = i;
        result[1] = j;
        
  *returnSize  = 2; // size as 2 for result array
  return result;  // if found
      }
    }
  }
  *returnSize = 0; // return size is zero as no result found
  free(result); // freeing dynamically allocated memory because result is not found
  return NULL; // returning NULL for no resutl
}
