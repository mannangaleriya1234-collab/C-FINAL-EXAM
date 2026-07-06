#include <iostream>
using namespace std;

// Base Class
class Shape
{
protected:
    string color;
    float area;

public:
    void setColor(string c)
    {
        color = c;
    }

    string getColor()
    {
        return color;
    }

    float getArea()
    {
        return area;
    }

    virtual void displayDetails()
    {
        cout << "Shape Details" << endl;
    }
};

// Derived Class - Circle
class Circle : public Shape
{
private:
    float radius;

public:
    Circle(float r, string c)
    {
        radius = r;
        color = c;
        area = 3.14 * radius * radius;
    }

    void displayDetails()
    {
        cout << "Circle" << endl;
        cout << "Color : " << color << endl;
        cout << "Radius: " << radius << endl;
        cout << "Area  : " << area << endl;
        cout << endl;
    }
};

// Derived Class - Rectangle
class Rectangle : public Shape
{
private:
    float length, width;

public:
    Rectangle(float l, float w, string c)
    {
        length = l;
        width = w;
        color = c;
        area = length * width;
    }

    void displayDetails()
    {
        cout << "Rectangle" << endl;
        cout << "Color : " << color << endl;
        cout << "Length: " << length << endl;
        cout << "Width : " << width << endl;
        cout << "Area  : " << area << endl;
        cout << endl;
    }
};

// Main Function
int main()
{
    Circle c1(10, "Red");
    Rectangle r1(9, 7, "Blue");

    Shape *shapes[2];

    shapes[0] = &c1;
    shapes[1] = &r1;

    for (int i = 0; i < 2; i++)
    {
        shapes[i]->displayDetails();
    }

    return 0;
}