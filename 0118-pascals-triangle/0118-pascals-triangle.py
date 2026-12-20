class Solution(object):
    def generate(self, n):
        """
        :type numRows: int
        :rtype: List[List[int]]
        """
        final_ans = [[1]]
        if n == 1:
             return final_ans

        for i in range(1,n):
            ans = 1
            temp = [1]
            for j in range(1 , i+1):
                ans = ans*(i-j+1)
                ans = ans//j
                temp.append(ans)

            final_ans.append(temp)
        return final_ans;        

        