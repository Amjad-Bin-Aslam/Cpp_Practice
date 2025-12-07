#include<iostream>
#include<string>
using namespace std;

class point{
    private:
        double x;
        double y;
    public:
        point(double a, double b) : x(a), y(b) {}
};

class line{
    private:
        double slope;
    public: 
        line(double s) : slope(s) {}
};

class shape : public point, public line{
    private: 
        string name;
    public:
        shape(double _a, double _b, double _s, string _n) : point(_a, _b), line(_s), name(_n) {}
        
        virtual double area(){
            return 0.0;
        }
};

class triangle : public shape{
    private:
        double base, height;
    public:
        triangle(double x, double y, double s, double b, double h) : shape(x, y, s, "Triangle"), base(b), height(h) {}
        
        double area() override{
            return 0.5 * base * height;
        }
};

class rectangle : public shape{
    private:
        double length, width;
    public: 
        rectangle(double x, double y, double s, double l, double w) : shape(x, y, s, "Rectangle"), length(l), width(w) {}
        
        double area() {
            return length * width;
        }
};

class square : public shape{
    private: 
        double length;
    public:
        square(double x, double y, double s, double l) : shape(x, y, s, "Square"), length(l) {} 
        
        double area() {
            return length * length;
        }
};

class circle : public shape{
    private:
        double radius;
    public:
        circle(double x, double y, double s, double r) : shape(x, y, s,"Circle" ), radius(r) {}
        
        double area() {
            return 3.14159 * radius * radius;
        }
};

int main(){
    
    triangle t1(1,2,3,4,5);
    rectangle r1(1,2,3,4,5);
    square s1(1,2,3,4);
    circle c1(1,2,3,4);
    
    cout<<"Area of the triangle is: "<<t1.area()<<endl;
    cout<<"Area of the rectangle is: "<<r1.area()<<endl;
    cout<<"Area of the square is: "<<s1.area()<<endl;
    cout<<"Area of the circle is: "<<c1.area()<<endl;
    return 0;
}