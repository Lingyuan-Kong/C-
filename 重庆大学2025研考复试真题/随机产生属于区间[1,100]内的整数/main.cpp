//
//  main.cpp
//  随机产生属于区间[1,100]内的整数
//
//  Created by 孔令元 on 2025/3/28.
//

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main()
{
    srand(time(0));
    int x=1+rand()%100;
    cout<<x<<endl;
    return 0;
}
