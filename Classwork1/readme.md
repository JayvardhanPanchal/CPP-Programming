**Write a C++ program to find area of rectangle** 
#include <iostream>
class rectangle
{
    private:
    float l,b;
    public:
    void area();
    void get_value();
    void put_value();
};
void rectangle::area()
{
    cout <<"The Area of Rectangle is";
    cout <<l*b;
}
void rectangle::get_value()
{
    cout <<"Enter Length and Breadth";
}
cin>> l;
cin>> b;
}
void rectangle::put_value()
{
    cout <<"Length and Breadth";
    cout <<l<<b;
}
void main()
{
    rectangle r1,r2;
    r1.get_value();
    r1.put_value();
    r1.area();
    r2.get_value();
    r2.put_value();
    r2.area();
}






**Write a C++ program to write perimeter of square**
#include <iostream>
class square
{
    private:
    float s;
    public:
    void perimeter();
    void get_value();
    void put_value();
};
void square::perimeter()
{
    cout <<"The Perimeter of Square is";
    cout <<4*s;
}
void square::get_value()
{
    cout <<"Enter Side of Square";
    cin>> s;
}
void square::put_value()
{
    cout<<"side";
    cout<< a;
}
void main()
{
    square r1,r2;
    r1.get_value();
    r2.put_value();
    r1.perimeter();
    r2.get_value();
    r2.put_value();
    r2.perimeter();
}
