class Solution:
    def subarraySum(self, nums: List[int], k: int) -> int:
        cnt = 0
        cur = 0                 # running prefix sum
        seen = {0: 1}           # prefix sum -> how many times it appeared so far

        for n in nums:
            cur += n
            cnt += seen.get(cur - k, 0)      # earlier prefixes that make a subarray summing to k
            seen[cur] = seen.get(cur, 0) + 1 # record the current prefix

        return cnt