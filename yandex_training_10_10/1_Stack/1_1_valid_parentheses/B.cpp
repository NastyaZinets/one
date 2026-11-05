#include <iostream>
#include <map>
#include <vector>
#include <string>

void stack_check(std::map<char,char> const& dict, std::vector<char>& stck,
     std::string const& str){

    for(int i=0; i<str.size(); i++){
        if(dict.count(str[i])) stck.pop_back();
        else stck.push_back(str[i]);
    }
}

int main(){
    std::string str,q;
    std::vector<char> arr;
    std::map<char,char> symbols;
    int num;

    symbols[']'] = '[';
    symbols[')'] = '(';

    std::cin >> num >> q >> str;

    num -= str.size();
    if(num == 0){
        std::cout << str;
        return 0;
    }


    stack_check(symbols, arr, str);

    while(num-- > arr.size()){
        for(char el: q){
            if(!symbols.count(el)){
                arr.push_back(el);
                str += el;
                break;
            }
            if(symbols.count(el) && arr.size() > 0 && arr.back() == symbols.at(el)){
                arr.pop_back();
                str += el;
                break;            
            }
        }
    }

    for(int i = arr.size()-1; i>=0; i--){
        if(arr[i] == 40) str += 41;
        if(arr[i] == 91) str += 93;
    }
    
    std::cout << str;

    return 0;
}