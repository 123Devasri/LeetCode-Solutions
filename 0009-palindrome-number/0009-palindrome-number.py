class Solution(object):
    def isPalindrome(self, x):
        n=x;p=0
        while n>0:
            s=(n%10)
            p=(p*10)+s
            n=n/10
        if p==x:
            return True
        else:
            return False
        """
        :type x: int
        :rtype: bool
        """
        