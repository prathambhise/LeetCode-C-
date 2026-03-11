#include <iostream>
#include <vector>

class Solution {
public:
    std::string longestCommonPrefix(std::vector<std::string>& strs) {
        std::vector<char> common;
        std::string ans = "";        
        bool isEqual = 1;
        int n = 0;

        while(isEqual) {
            for(std::string x : strs){
                if (x == "")
                    return ans;
                std::cout << x[n] << std::endl;
                if (n >= x.size())
                    return ans;
                common.push_back(x[n]);
            }
            for(int i = 1; i < common.size(); i++){
                if(common[i] != common[i-1]){
                    isEqual = 0;
                    break;
                }
            }
            if (isEqual){
                ans += common[0];
            }
            common.clear();
            n++;
        }
        return ans;
    }
};

int main() {
    // std::vector<std::string> str = {"flower","flow","flight"};
    // std::vector<std::string> str = {"dog","racecar","car"};
    // std::vector<std::string> str = {""};
    std::vector<std::string> str = {"a"};
    Solution S1;
    std::string s = S1.longestCommonPrefix(str);
    std::cout << s << std::endl;
}
