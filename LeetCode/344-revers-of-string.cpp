/*#include <utility>

string str = "Hello";

size_t left = 0;

size_t right = str.size();

while (left < right)
{
    --right;

    std::swap(str[left], str[right]);

    ++left;
}*/
class Solution {
public:
    void reverseString(vector<char>& s) {
        int left = 0;
        int right = s.size() - 1;

        while (left < right) {
            swap(s[left], s[right]);
            left++;
            right--;
        }
    }
};