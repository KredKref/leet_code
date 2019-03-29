//
// Created by DengLibin on 2019/1/16 0016.
//

#include <iostream>
using namespace std;
/**
 * 求字符串最后一个单词的长度
 * @param s
 * @return
 */
int lengthOfLastWord(string s) {
    if(s.length() == 0){
        return 0;
    }
    int num = 0;
    for(int i = s.length() - 1; i>=0; i--){
        if(s[i] != ' '){
            num++;
        }
        if(s[i] == ' ' && num !=0){
            return num;
        }
    }
    return num;
}

int main64(){

    cout << lengthOfLastWord(" a bd    ");
    return 0;
}