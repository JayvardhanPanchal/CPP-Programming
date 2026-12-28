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