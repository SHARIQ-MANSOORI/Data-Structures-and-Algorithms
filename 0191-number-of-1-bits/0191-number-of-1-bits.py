class Solution(object):
    def hammingWeight(self, n):
        k = 0

        while n > 0:
            rem = n%2
            k += rem
            n = n/2

        return k    



        