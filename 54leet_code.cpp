//
// Created by DengLibin on 2019/1/10 0010.
//
#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <sstream>
using namespace std;
/**
 * 电话号码的字母组合
 */

//深度优先搜索
void dfs(vector<string> & v , vector<string> & rev, char arr[], int curLevel, int maxLevel){
    if(curLevel<=maxLevel){
        for(int i = 0; i < v[curLevel].length(); i++){
           /* for(int j = 0; j< curLevel;j++){
                cout <<" ";
            }*/
            arr[curLevel] = v[curLevel][i];//记录每一层的字符
            if(curLevel == maxLevel){ //遍历到最后一层
                arr[curLevel+1]='\0'; //结尾
                rev.push_back(arr);
               // cout <<s<<endl;
            }
            dfs(v, rev,arr, curLevel+1, maxLevel);
        }
    }
}
vector<string> letterCombinations(string digits) {
    vector<string> rev;
    if(digits.length() == 0){
        return rev;
    }
    vector<int> v;
    for(char c : digits){
        if((int)(c-'9') > 0 || (int)(c-'0')< 2){
            return rev;
        }
        v.push_back((int)(c-'0'));
    }
    map<int, string> m; //按键数字和字符的映射
    string s = "abc";
    m.insert(make_pair(2,s));
    m.insert(make_pair(3,"def"));
    m.insert(make_pair(4,"ghi"));
    m.insert(make_pair(5,"jkl"));
    m.insert(make_pair(6,"mno"));
    m.insert(make_pair(7,"pqrs"));
    m.insert(make_pair(8,"tuv"));
    m.insert(make_pair(9,"wxyz"));

    vector<string> vs;
    for(int num : v){
         string s = m.find(num)->second;
         vs.push_back(s);
    }
    char arr[vs.size()+1]; //记录每一层的字符 多一个用 \0结尾 用于转字符串
    dfs(vs, rev,arr,0,vs.size()-1);
    return rev;


}
int main54(){
    vector<string> res = letterCombinations("23");
    for(string s : res){
        cout<<s<<endl;
    }
    return 0;
}
