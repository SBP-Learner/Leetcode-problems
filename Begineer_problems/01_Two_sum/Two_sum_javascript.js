var twoSum = function(nums, target) {
    for(let i = 0; i < nums.length-1; i++) { // using length to access given array length
        for(let j = i+1; j < nums.length; j++) { 
            if((nums[i] + nums[j]) == target) {
                let result = [i,j]; // storing valid indexes
                return result; // return result
            }
        }
    }
    return ; // return null if no result
};