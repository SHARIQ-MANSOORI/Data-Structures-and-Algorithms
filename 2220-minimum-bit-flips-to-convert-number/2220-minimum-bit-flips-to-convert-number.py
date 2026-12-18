class Solution(object):
    def minBitFlips(self, start, goal):
        """
        :type start: int
        :type goal: int
        :rtype: int
        """
        n = start^goal

        k = 0

        while n > 0:
            k += (n%2)
            n = n/2

        return k    
        