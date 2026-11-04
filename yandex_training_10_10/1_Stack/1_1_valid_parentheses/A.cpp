#include <iostream>
#include <map>
#include <vector>
#include <string>

int main(){
    std::string str;
    std::vector<char> arr;
    std::map<char,char> symbols;
    symbols[')'] = '(';
    symbols[']'] = '[';
    symbols['}'] = '{';

    std::cin >> str;

    for(int i=0; i<str.size(); i++){
        if(symbols.count(str[i])){
            if(arr.empty() || arr.back() != symbols.at(str[i])) {
                std::cout << "no";
                return 0;
            }
            arr.pop_back();
        }
        else{
            arr.push_back(str[i]);
        }
    }
    if(arr.empty()) std::cout << "yes";
    else std::cout << "no";
    return 0;
}