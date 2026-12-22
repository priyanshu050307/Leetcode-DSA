
class Solution:
    def minDeletion(self, s: str, k: int) -> int:
        freq = {}
        for ch in s:
            freq[ch] = freq.get(ch, 0) + 1
        frequencies = sorted(freq.values())
        deletions = 0
        for i in range(max(0, len(frequencies) - k)):
            deletions += frequencies[i]
        return deletions
