#pragma once
#include <iostream>
#include <string>

using namespace std;

class Vector3D
{
public:
    // 🔸 ВКЛАДЕНИЙ КЛАС
    class Triad
    {
    private:
        int a, b, c;
        static int count;

    public:
        // Конструктори
        Triad();
        Triad(int a, int b, int c);
        Triad(const Triad& t);
        ~Triad();

        // Методи
        void Init(int a, int b, int c);
        void Read();
        void Display() const;
        string toString() const;

        // get/set
        int getA() const;
        int getB() const;
        int getC() const;

        void setA(int val);
        void setB(int val);
        void setC(int val);

        // Операції
        Triad operator+(int val);
        Triad operator*(int val);
        bool operator==(const Triad& t);

        // Інкремент / декремент
        Triad& operator++();      // ++t
        Triad operator++(int);    // t++
        Triad& operator--();
        Triad operator--(int);

        // Ввід/вивід
        friend istream& operator>>(istream& in, Triad& t);
        friend ostream& operator<<(ostream& out, const Triad& t);

        static int getCount();
    };

private:
    Triad coords;
    static int count;

public:
    // Конструктори
    Vector3D();
    Vector3D(int a, int b, int c);
    Vector3D(const Vector3D& v);
    ~Vector3D();

    // Методи
    string toString() const;

    Triad getCoords() const;
    void setCoords(const Triad& t);

    // Операції
    Vector3D operator+(const Vector3D& v);
    int operator*(const Vector3D& v);

    // Інкремент / декремент
    Vector3D& operator++();
    Vector3D operator++(int);
    Vector3D& operator--();
    Vector3D operator--(int);

    // Ввід/вивід
    friend istream& operator>>(istream& in, Vector3D& v);
    friend ostream& operator<<(ostream& out, const Vector3D& v);

    static int getCount();
};