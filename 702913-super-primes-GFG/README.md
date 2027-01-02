# [Super Primes](https://www.geeksforgeeks.org/problems/super-primes2443/1?source=explore)
## Medium
Given a positive integer n, return all super-prime numbers less than or equal to n.
A super-prime is a prime number whose position in the sequence of prime numbers is also prime.
Examples:
Input: n = 5
Output: [3, 5]
Explanation: The prime numbers up to 5 are [2, 3, 5]. Their positions are [1, 2, 3]. Since positions 2 and 3 are prime, 3 and 5 are super-primes.
Input: n = 20
Output: [3, 5, 11, 17]
Explanation: The prime numbers up to 20 are [2, 3, 5, 7, 11, 13, 17, 19]. Their positions are [1, 2, 3, 4, 5, 6, 7, 8]. Since positions 2, 3, 5, and 7 are prime, 3, 5, 11, and 17 are super-primes.

Constraints:1 ≤ n ≤ 10^5