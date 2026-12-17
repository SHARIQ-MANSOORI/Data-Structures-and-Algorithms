class Solution(object):
    def myPow(self, x, n):
        """
        :type x: float
        :type n: int
        :rtype: float
        """

        ans = 1.0
        power = n

        if power < 0:
            power = -power

        m = n

        while power > 0:

            if power%2 == 0:
                x = x*x
                power = power/2
            else:
                ans = ans*x
                power = power-1        
        
        if m < 0:
            ans = 1.0/ans

        return ans    
