#include "Vector3D.h"

int main()
{
    Vector3D v1;
    Vector3D v2(1, 2, 3);
    Vector3D v3 = v2;

    cout << "Enter vector (a b c): ";
    cin >> v1;

    cout << "v1 = " << v1 << endl;
    cout << "v2 = " << v2 << endl;

    Vector3D sum = v1 + v2;
    cout << "Sum = " << sum << endl;

    int dot = v1 * v2;
    cout << "Dot product = " << dot << endl;

    ++v1;
    cout << "After ++v1: " << v1 << endl;

    Vector3D arr[2] = { v1, v2 };

    cout << "Vector count: " << Vector3D::getCount() << endl;
    cout << "Triad count: " << Vector3D::Triad::getCount() << endl;

#pragma pack(push, 1)
    cout << "Packed size: " << sizeof(Vector3D) << endl;
#pragma pack(pop)

    cout << "Normal size: " << sizeof(Vector3D) << endl;

    return 0;
}