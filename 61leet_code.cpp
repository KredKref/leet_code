//
// Created by DengLibin on 2019/1/14 0014.
//

#include <iostream>
using namespace std;

/**
 *回文数判断
 */

bool isPalindrome(int x) {
    int y = x;
    if(x < 0){
        return false;
    }
    if(x < 10){
        return true;
    }
    int num = 0;
    while(y > 0){
        num = num * 10 + y % 10;
        y /= 10;
    }
    cout << num <<endl;
    return num == x;
}
int main61(){
    cout << isPalindrome(121);
    return 0;
}