# Valid Palindrome
class Solution:

    def isPalindrome(self, s: str) -> bool:

        left = 0
        right = len(s) - 1

        while left <= right:

            leftChar = s[left]

            # Skip non-alphanumeric character from the left
            if not leftChar.isalnum():
                left += 1
                continue

            rightChar = s[right]

            # Skip non-alphanumeric character from the right
            if not rightChar.isalnum():
                right -= 1
                continue

            # Characters do not match
            if leftChar.lower() != rightChar.lower():
                return False

            # Move both pointers
            left += 1
            right -= 1

        return True
# Driver Code
obj = Solution()
s = "madam"
print(obj.isPalindrome(s))