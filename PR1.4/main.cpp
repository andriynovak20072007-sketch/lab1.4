#include "RealMatrix.h"

int main()
{
    RealMatrix A, B;

    int choice;

    do
    {
        cout << "\n1 Input A\n";
        cout << "2 Input B\n";
        cout << "3 A + B\n";
        cout << "4 A - B\n";
        cout << "5 A * B\n";
        cout << "6 Check A square\n";
        cout << "7 Check A diagonal\n";
        cout << "8 Check A identity\n";
        cout << "9 Check A symmetric\n";
        cout << "0 Exit\n";

        cin >> choice;

        switch (choice)
        {
        case 1:
            A.Read();
            break;

        case 2:
            B.Read();
            break;

        case 3:
            (A + B).Display();
            break;

        case 4:
            (A - B).Display();
            break;

        case 5:
            (A * B).Display();
            break;

        case 6:
            cout << (A.IsSquare() ? "Square\n" : "Not square\n");
            break;

        case 7:
            cout << (A.IsDiagonal() ? "Diagonal\n" : "Not diagonal\n");
            break;

        case 8:
            cout << (A.IsIdentity() ? "Identity\n" : "Not identity\n");
            break;

        case 9:
            cout << (A.IsSymmetric() ? "Symmetric\n" : "Not symmetric\n");
            break;
        }

    } while (choice != 0);
}