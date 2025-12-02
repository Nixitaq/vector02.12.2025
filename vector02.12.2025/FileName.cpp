#include <iostream>
#include <vector>
using namespace std;

class Point
{
    int x;
    int y;
public:
    Point() { x = 0; y = 0; }
    Point(int a, int b) { x = a; y = b; }

    void Print()
    {
        cout << "X: " << x << " Y: " << y << endl;
    }

    void SetX(int _x) { x = _x; }
    void SetY(int _y) { y = _y; }
    int GetX() { return x; }
    int GetY() { return y; }

    friend ostream& operator<<(ostream& os, const Point& obj);
    friend istream& operator>>(istream& is, Point& obj);

    bool operator>(int a)
    {
        if (x > a && y > a)
        {
            return true;
        }
        else { return false; }
    }

    bool operator<(int b)
    {
        if (x < b && y < b)
        {
            return true;
        }
        else { return false; }
    }

    Point operator+(Point& other)
    {
        return Point(x + other.x, y + other.y);
    }

    Point operator-(Point& other)
    {
        return Point(x - other.x, y - other.y);
    }

    Point& operator+=(int val)
    {
        x += val;
        y += val;
        return *this;
    }

    Point& operator++()
    {
        x++;
        y++;
        return *this;
    }

    Point operator++(int)
    {
        Point temp = *this;
        x++;
        y++;
        return temp;
    }
};

ostream& operator<<(ostream& os, const Point& obj)
{
    os << "X: " << obj.x << "\tY: " << obj.y;
    return os;
}

istream& operator>>(istream& is, Point& obj)
{
    int temp;
    is >> temp;
    obj.SetX(temp);
    is >> temp;
    obj.SetY(temp);
    return is;
}

int main()
{
    srand(unsigned(time(0)));

    vector<Point> arr;
    int n = 10;

    for (int i = 0; i < n; i++)
    {
        int a = rand() % 101;
        int b = rand() % 101;
        arr.push_back(Point(a, b));
    }

    for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
    {
        cout << *ptr << endl;
    }

    for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
    {
        if (*ptr > 0)
        {
            cout << "Координаты точки положительные\n";
        }
        else
        {
            cout << "Какая то координата меньше 0\n";
        }
    }
    cout << endl;

    // hw
    for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
    {
        *ptr += 10;
    }
    for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
    {
        (*ptr)++;
    }
}