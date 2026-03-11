#include <iostream>

class Solution {
public:
    int strStr(std::string haystack, std::string needle) {
        std::string search = "";
        for(int i = 0; i < haystack.length(); i++){
            // std::cout << haystack[i] << " ";
            for(int j = 0; j < needle.length(); j++){
                if (i + needle.length() <= haystack.length()){
                    search += haystack[i+j];
                }
                // std::cout << haystack[j+i] << " ";
            }
            if (search == needle){
                return i;
                // std::cout << search << "; " << i << std::endl;
            // } else {
                // std::cout << search << std::endl;
            }
            search = "";
        }
        return -1;
    }
};

int main() {
    std::string one = "yyyusadbutsad";
    std::string two = "sade";

    Solution S1;
    int x = S1.strStr(one, two);
    std::cout << x << std::endl;
}