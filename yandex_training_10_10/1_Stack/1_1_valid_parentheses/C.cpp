#include <iostream>
#include <vector>
#include <set>
#include <string>

bool isCorrectXML(std::string str){
    std::vector<std::string> stck;
    std::string el;

    if(str.back() != '>'){return false;}

    int i=0;
    while(i<str.size()){
        if(str[i] != '<'){return false;}
        int j = str.substr(i).find('>');
        if(j == std::string::npos) return false;
        j += i;
        el = str.substr(i+1, j-i-1);
        if(el.find('<') != std::string::npos) return false;
        i = j+1;
        if(el.size() == 0){return false;}
        if(el.size() == 1 && el[0] == '/'){return false;}
        if(el[0] != '/'){stck.push_back(el); continue;}    
        if(el[0] == '/' && stck.size()>0 && stck.back() == el.substr(1)) {stck.pop_back(); continue;}
        if(stck.size()==0) {return false;}
        if(el[0] == '/' && stck.back() != el.substr(1)) { return false;}     
    }

    if(stck.size() == 0) return true;
    else {return false;}
}

int main(){
    std::string str,str2;
    std::set<char> list;

    std::cin >> str;
    for(int i=0; i<str.size(); i++){
        list.insert(str[i]);
    }

    list.insert('/');
    list.insert('<');
    list.insert('>');

    for(char el: list){
        for(int i=0; i<str.size(); i++){
            str2 = str;
            str2[i] = el;
            if(isCorrectXML(str2)){std::cout << str2; return 0;}
        }
    }

    return 0;
}