//
//  main.cpp
//  统计字符串中字符出现次数
//
//  Created by 孔令元 on 2025/3/28.
//

#include <iostream>
#include <string>
using namespace std;
int main ()
{
    string s;
    cin>>s;
    int count[256]={0};
    for(char c:s)
    {
        count[c]++;
    }
    for(int i=0;i<256;i++)
    {
        if(count[i]!=0)cout<<(char)i<<"出现的次数是"<<count[i]<<endl;
    }
    return 0;
}
