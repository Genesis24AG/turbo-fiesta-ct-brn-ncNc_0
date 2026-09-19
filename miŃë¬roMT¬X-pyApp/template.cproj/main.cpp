#include <iostream>
#include <string>
using namespace std;

template <typename  T>
inline T const& Max(T const&a, T const&b)
{
    return a<b ? b:a ;
}

int main(int argc, const char * argv[]) {
    
    int i1 = 100;
    int i2 = 200;
    cout<<"Max(i1, i2) : "<<Max(i1,i2)<<endl;
    
    double d1 = 9.1;
    double d2 = 15.8;
    cout<<"Max(d1, d2) : "<<Max(d1,d2)<<endl;
    
    
    string s1 = "Hello";
    string s2 = "World";
    cout<<"Max(s1, s2) : "<<Max(s1,s2)<<endl;
    
    return 0;
}
