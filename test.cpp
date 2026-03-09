#include <algorithm>
#include <iostream>
#include <string>
#include "irange.h"

using std::string;
using std::cout;
using std::endl;

void testRange()
{
    cout<<"print 100 to 199:\n";
    for(auto i:lqtoy::irange(100,200)) cout << i<<" ";
}

void testBinarySearch()
{
    string words[7] = {"zero","one","two","three","Four","Five","Six"};
    auto lowcase_initial = [](auto &s){return s[0]>='a' && s[0]<='z';};
    auto rg = lqtoy::irange(0,7);
    auto it = std::partition_point(rg.begin(),rg.end(),
                                   [&](auto i){return lowcase_initial(words[i]);});
    if(it!=rg.end())
        cout <<"\nThe first word beginning with a capital letter is "<< words[*it]<<endl;
}
int main()
{
    testRange();
    testBinarySearch();
    return 0;
}
