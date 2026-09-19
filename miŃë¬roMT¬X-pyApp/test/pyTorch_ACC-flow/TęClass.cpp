#include <iostream>
#include <ctime>
using namespace std;

class Box{
public:
    double length;
    double breadth;
    double height;
    
    Box()
    {
        length = 0;
        breadth = 0;
        height = 0;
    }
    
    Box(double l,double b,double h)
    {
        length = l;
        breadth = b;
        height = h;
    }
    
    ~Box()
    {
        cout<<"Box object is deleted"<<endl;
    }
    
    double volume()
    {
        return length * breadth * height;
    }
};

void my_box()
{
    Box box = Box(4.5, 3.7, 2.1);
    
    double volume = box.volume();
    cout<<"volume : "<<volume<<endl;
}

int main(int argc, const char * argv[]) {
    
    my_box();
    
    return 0;
}
