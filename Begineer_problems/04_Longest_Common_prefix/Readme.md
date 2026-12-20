# Longest Common Prefix is Listed as problem number 14 on Leetcode
    It's difficulty level is Easy

An Array of Strings is provided as parameter and its size
We have to iterate through the elements of each strings using double pointer concept
we have to return the longest common starting characters (Prefix) in array of strings

## Problem stated as per Leetcode

Write a function to find the longest common prefix string amongst an array of strings.

If there is no common prefix, return an empty string "".

 

Example 1:

Input: strs = ["flower","flow","flight"]
Output: "fl"
Example 2:

Input: strs = ["dog","racecar","car"]
Output: ""
Explanation: There is no common prefix among the input strings.
 

Constraints:

1 <= strs.length <= 200
0 <= strs[i].length <= 200
strs[i] consists of only lowercase English letters if it is non-empty.