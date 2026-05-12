//
//  main.cpp
//  计算两个数的最大公约数
//
//  Created by 孔令元 on 2025/3/25.
//

#include <iostream>
using namespace std;
int gcd(int a,int b)
{
    while (b!=0)
    {
        int t=b;
        b=a%b;
        a=t;
    }
    return a;
}
int main ()
{
    int a,b;
    cin>>a>>b;
    cout<<gcd(a,b)<<endl;
    return 0;
}
