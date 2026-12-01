# [Sum of Permutations of Distinct Digits](https://www.geeksforgeeks.org/problems/sum-of-permutations/1)
## Medium
Given an array arr[] containing distinct digits from 1 to 9, find the sum of the numbers formed by all permutations of the digits in arr[].
Examples :
Input: arr[] = [1, 2, 3]
Output: 1332 Explanation: The possible permutations are 123, 132, 213, 231, 312, and 321. Hence, sum = 123 + 132 + 312 + 213 + 231 + 321 = 1332.
Input: arr[] = [1, 2]
Output: 33Explanation: The possible permutations are 12, 21. Hence, sum = 12 + 21 = 33.
Constraints:1 ≤ arr.size() ≤ 51 ≤ arr[i] ≤ 9