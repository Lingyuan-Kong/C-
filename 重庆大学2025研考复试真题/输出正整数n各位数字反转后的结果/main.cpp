//
//  main.cpp
//  输出正整数n各位数字反转后的结果
//
//  Created by 孔令元 on 2025/3/28.
//

#include <iostream>
using namespace std;

int main()
{
    int n,reversal=0;
    cin>>n;
    while(n>0)
    {
        reversal=reversal*10+n%10;
        n=n/10;
    }
    cout<<reversal<<endl;
    return 0;
}
