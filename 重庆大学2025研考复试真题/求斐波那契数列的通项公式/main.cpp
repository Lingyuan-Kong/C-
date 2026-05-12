//
//  main.cpp
//  求斐波那契数列通项公式
//
//  Created by 孔令元 on 2025/3/28.
//

#include <iostream>
using namespace std;

int f(int n)
{
    if(n==0)return 0;
    else if(n==1)return 1;
    else
    {
        return f(n-1)+f(n-2);
    }
}
int main()
{
    int n;
    cin>>n;
    cout<<f(n)<<endl;;
    return 0;
    
}
