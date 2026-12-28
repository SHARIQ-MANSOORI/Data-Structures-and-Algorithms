class Solution(object):
    def fxn(self ,i , n , dp = []):
        if i >= n:
            if i == n:
                return 1
            else:
                return 0

        if dp[i] != -1:
            return dp[i]

        x = self.fxn(i+1 , n , dp)
        y = self.fxn(i+2 , n , dp)

        dp[i] = x+y
        return dp[i]                                                
    def climbStairs(self, n):
        """
        :type n: int
        :rtype: int
        """
        dp = []
        for i in range(0,n+2):
            dp.append(-1)

        return self.fxn(0,n,dp)    
        