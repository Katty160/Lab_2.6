#include "Vector3D.h"

// ================= TRIAD =================
int Vector3D::Triad::count = 0;

Vector3D::Triad::Triad() : a(0), b(0), c(0) { count++; }

Vector3D::Triad::Triad(int a, int b, int c)
{
    Init(a, b, c);
    count++;
}

Vector3D::Triad::Triad(const Triad& t)
{
    a = t.a;
    b = t.b;
    c = t.c;
    count++;
}

Vector3D::Triad::~Triad() { count--; }

void Vector3D::Triad::Init(int a, int b, int c)
{
    this->a = a;
    this->b = b;
    this->c = c;
}

void Vector3D::Triad::Read()
{
    cin >> a >> b >> c;
}

void Vector3D::Triad::Display() const
{
    cout << "(" << a << ", " << b << ", " << c << ")";
}

string Vector3D::Triad::toString() const
{
    return "(" + to_string(a) + "," + to_string(b) + "," + to_string(c) + ")";
}

// get/set
int Vector3D::Triad::getA() const { return a; }
int Vector3D::Triad::getB() const { return b; }
int Vector3D::Triad::getC() const { return c; }

void Vector3D::Triad::setA(int val) { a = val; }
void Vector3D::Triad::setB(int val) { b = val; }
void Vector3D::Triad::setC(int val) { c = val; }

// Операції
Vector3D::Triad Vector3D::Triad::operator+(int val)
{
    return Triad(a + val, b + val, c + val);
}

Vector3D::Triad Vector3D::Triad::operator*(int val)
{
    return Triad(a * val, b * val, c * val);
}

bool Vector3D::Triad::operator==(const Triad& t)
{
    return a == t.a && b == t.b && c == t.c;
}

// Інкремент / декремент
Vector3D::Triad& Vector3D::Triad::operator++()
{
    a++; b++; c++;
    return *this;
}

Vector3D::Triad Vector3D::Triad::operator++(int)
{
    Triad temp = *this;
    ++(*this);
    return temp;
}

Vector3D::Triad& Vector3D::Triad::operator--()
{
    a--; b--; c--;
    return *this;
}

Vector3D::Triad Vector3D::Triad::operator--(int)
{
    Triad temp = *this;
    --(*this);
    return temp;
}

// Ввід/вивід
istream& operator>>(istream& in, Vector3D::Triad& t)
{
    in >> t.a >> t.b >> t.c;
    return in;
}

ostream& operator<<(ostream& out, const Vector3D::Triad& t)
{
    out << "(" << t.a << "," << t.b << "," << t.c << ")";
    return out;
}

int Vector3D::Triad::getCount() { return count; }

// ================= VECTOR3D =================
int Vector3D::count = 0;

Vector3D::Vector3D() : coords() { count++; }

Vector3D::Vector3D(int a, int b, int c) : coords(a, b, c) { count++; }

Vector3D::Vector3D(const Vector3D& v) : coords(v.coords) { count++; }

Vector3D::~Vector3D() { count--; }

string Vector3D::toString() const
{
    return coords.toString();
}

Vector3D::Triad Vector3D::getCoords() const { return coords; }
void Vector3D::setCoords(const Triad& t) { coords = t; }

// Операції
Vector3D Vector3D::operator+(const Vector3D& v)
{
    return Vector3D(
        coords.getA() + v.coords.getA(),
        coords.getB() + v.coords.getB(),
        coords.getC() + v.coords.getC()
    );
}

int Vector3D::operator*(const Vector3D& v)
{
    return coords.getA() * v.coords.getA() +
        coords.getB() * v.coords.getB() +
        coords.getC() * v.coords.getC();
}

// Інкремент / декремент
Vector3D& Vector3D::operator++()
{
    ++coords;
    return *this;
}

Vector3D Vector3D::operator++(int)
{
    Vector3D temp = *this;
    ++(*this);
    return temp;
}

Vector3D& Vector3D::operator--()
{
    --coords;
    return *this;
}

Vector3D Vector3D::operator--(int)
{
    Vector3D temp = *this;
    --(*this);
    return temp;
}

// Ввід/вивід
istream& operator>>(istream& in, Vector3D& v)
{
    in >> v.coords;
    return in;
}

ostream& operator<<(ostream& out, const Vector3D& v)
{
    out << v.coords;
    return out;
}

int Vector3D::getCount() { return count; }