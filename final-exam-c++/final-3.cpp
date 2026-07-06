#include <iostream>
using namespace std;

class Shape
{
private:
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

    void setArea(float a)
    {
        area = a;
    }

    float getArea()
    {
        return area;
    }
};

class Circle : public Shape
{
private:
    float radius;

public:
    void setRadius(float r)
    {
        radius = r;
    }

    void calculateArea()
    {
        float a = 3.14 * radius * radius;
        setArea(a);
    }

    void display()
    {
        cout << "Circle" << endl;
        cout << "Color: " << getColor() << endl;
        cout << "Area: " << getArea() << endl;
    }
};

class Rectangle : public Shape
{
private:
    float length, width;

public:
    void setDimensions(float l, float w)
    {
        length = l;
        width = w;
    }

    void calculateArea()
    {
        float a = length * width;
        setArea(a);
    }

    void display()
    {
        cout << "Rectangle" << endl;
        cout << "Color: " << getColor() << endl;
        cout << "Area: " << getArea() << endl;
    }
};

int main()
{
    Circle c;
    c.setColor("Red");
    c.setRadius(5);
    c.calculateArea();
    c.display();

    cout << endl;

    Rectangle r;
    r.setColor("Blue");
    r.setDimensions(6, 4);
    r.calculateArea();
    r.display();

    return 0;
}

