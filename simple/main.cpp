#include <iostream>
#include <Windows.h>

class Point
{
private:
    int x;
    int y;

public:
    Point(int _x = 0, int _y = 0) : x(_x), y(_y) {}

    Point& operator=(const Point& other)
    {
        std::cout << "Точка приняла новые координаты\n";

        this->x = other.x;
        this->y = other.y;

        return *this;
    }

    bool operator==(const Point& other) const
    {
        return (this->x == other.x && this->y == other.y);
    }

    bool operator!=(const Point& other) const
    {
        return !(*this == other);
    }

    void print() const
    {
        std::cout << "Координаты: (" << x << ", " << y << ")";
    }
};

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Point A(1, 5);
    Point B(10, 20);
    Point C(1, 5);

    std::cout << "A: ";
    A.print();
    std::cout << "\n";

    std::cout << "B: ";
    B.print();
    std::cout << "\n";

    std::cout << "C: ";
    C.print();
    std::cout << "\n\n";

    A = B;

    std::cout << "Новые координаты A: ";
    A.print();
    std::cout << "\n\n";

    std::cout << "A и B равны? ";
    if (A == B)
    {
        std::cout << "Да\n";
    }
    else
    {
        std::cout << "Нет\n";
    }

    std::cout << "B и C не равны? ";
    if (B != C)
    {
        std::cout << "Да\n";
    }
    else
    {
        std::cout << "Нет\n";
    }

    return 0;
}