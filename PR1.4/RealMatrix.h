#pragma once
#include <iostream>
#include <string>
using namespace std;

class RealMatrix
{
private:
    int rows;
    int cols;
    double** data;

public:

    RealMatrix();
    RealMatrix(int r, int c);
    RealMatrix(const RealMatrix& other);
    ~RealMatrix();

    bool Init(int r, int c);

    int GetRows() const;
    int GetCols() const;
    double GetElement(int i, int j) const;

    bool SetElement(int i, int j, double value);

    void Read();
    void Display() const;

    string toString() const;

    RealMatrix operator+(const RealMatrix& other) const;
    RealMatrix operator-(const RealMatrix& other) const;
    RealMatrix operator*(const RealMatrix& other) const;

    RealMatrix operator+(double value) const;
    RealMatrix operator-(double value) const;
    RealMatrix operator*(double value) const;
    RealMatrix operator/(double value) const;

    bool operator==(const RealMatrix& other) const;
    bool operator!=(const RealMatrix& other) const;

    bool IsSquare() const;
    bool IsZero() const;
    bool IsIdentity() const;
    bool IsDiagonal() const;
    bool IsSymmetric() const;
    bool IsUpperTriangular() const;
    bool IsLowerTriangular() const;
};
