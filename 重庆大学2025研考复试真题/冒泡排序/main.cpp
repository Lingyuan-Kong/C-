//
//  main.cpp
//  冒泡排序
//
//  Created by 孔令元 on 2025/3/28.
//

#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int a[5]={0};
    for(int i=0;i<5;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<=5;i++)
    {
        for(int j=0;j<=4-i;j++)
        {
            if(a[j]>a[j+1])swap(a[j],a[j+1]);
        }
    }
    for(int i=0;i<5;i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    return 0;
}
