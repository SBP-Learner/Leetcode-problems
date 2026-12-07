class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) { // parameters are a vector and target value
     int i,j;
     for(i = 0; i < nums.size() - 1; i++) { // using size() to get suze of vector
         for(j = i+1; j < nums.size(); j++) {
             if((nums.at(i) + nums.at(j)) == target) { // using at() to access elements
                 vector<int> result = {i,j}; // storing desired indexes in vector to return as per function type
                 return result;
             }
         }
     }
     return {};  // returns empty vector
    }
};