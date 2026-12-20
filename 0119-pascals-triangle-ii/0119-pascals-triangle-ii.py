class Solution(object):
    def getRow(self, n):
        """
        :type rowIndex: int
        :rtype: List[int]
        """
        temp = [1]
        if n == 0:
            return temp

        ans = 1
        for i in range(1,n+1):
            ans = ans*(n-i+1)
            ans = ans/i
            temp.append(ans)

        return temp        
        