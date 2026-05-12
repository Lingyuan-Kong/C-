//
//  main.cpp
//  判断一个数是否为质数
//
//  Created by 孔令元 on 2025/3/28.
//

#include <iostream>
using namespace std;
bool isPrimeNumber(int n)
{
    if(n<=1)return false;
    if(n==2)return true;
    if(n%2==0)return false;
    for(int i=3;i<n;i=i+2)
    {
        if(n%i==0)return false;
    }
    return true;
}
int main()
{
    int n;
    cin>>n;
    cout<<isPrimeNumber(n)<<endl;
    return 0;
}
