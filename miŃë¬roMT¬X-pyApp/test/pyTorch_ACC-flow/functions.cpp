#include <iostream>
using namespace std;

// This method return the maximum value
int max(int num1, int num2)
{
   int result;
 
   if (num1 > num2)
      result = num1;
   else
      result = num2;
 
   return result;
}

// This method return the minimum value
int min(int num1, int num2)
{
   int result;
 
   if (num1 < num2)
      result = num1;
   else
      result = num2;
 
   return result;
}

int main(int argc, const char * argv[]) {
    
    int a = 100;
    int b = 200;
    
    cout<<"a = "<<a<<endl;
    cout<<"b = "<<b<<endl;
    
    int maxValue = max(a, b);
    int minValue = min(a,b);
    cout<<"The maximum is ："<<maxValue<<endl;
    cout<<"The minimum is ："<<minValue<<endl;
    
    return 0;
}
