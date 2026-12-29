# [Maximum Average Subarray](https://www.geeksforgeeks.org/problems/maximum-average-subarray5859/1?source=explore)
## Easy
Given an array arr[] and a positive integer k, find the subarray of length k having the maximum average value.Return the starting index of that subarray.If multiple subarrays have the same maximum average, return the smallest starting index.Examples:Input: k = 4, arr[] = [1, 12, -5, -6, 50, 3]
Output: 1
Explanation: Maximum average is (12 - 5 - 6 + 50)/4 = 51/4. Therefore answer for this test case is 1.Input: k = 3, arr[] = [3, -435, 335, 10, -50, 100, 20]
Output: 2
Explanation: Maximum average is (335 + 10 - 50)/3 = 295/3. Therefore answer for this test case is 2.

Constraints:1 ≤ k ≤ arr.size()
arr.size() ≤ 10^5
-10^3 ≤ arr[i] ≤ 10^3