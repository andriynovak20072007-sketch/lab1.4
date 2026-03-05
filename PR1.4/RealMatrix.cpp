#include "RealMatrix.h"

RealMatrix::RealMatrix()
{
    rows = 0;
    cols = 0;
    data = nullptr;
}

RealMatrix::RealMatrix(int r, int c)
{
    Init(r, c);
}

RealMatrix::RealMatrix(const RealMatrix& other)
{
    Init(other.rows, other.cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            data[i][j] = other.data[i][j];
}

RealMatrix::~RealMatrix()
{
    for (int i = 0; i < rows; i++)
        delete[] data[i];

    delete[] data;
}

bool RealMatrix::Init(int r, int c)
{
    if (r <= 0 || c <= 0)
        return false;

    rows = r;
    cols = c;

    data = new double* [rows];

    for (int i = 0; i < rows; i++)
        data[i] = new double[cols];

    return true;
}

int RealMatrix::GetRows() const
{
    return rows;
}

int RealMatrix::GetCols() const
{
    return cols;
}

double RealMatrix::GetElement(int i, int j) const
{
    return data[i][j];
}

bool RealMatrix::SetElement(int i, int j, double value)
{
    if (i < 0 || j < 0 || i >= rows || j >= cols)
        return false;

    data[i][j] = value;
    return true;
}

void RealMatrix::Read()
{
    cout << "Rows: ";
    cin >> rows;

    cout << "Cols: ";
    cin >> cols;

    Init(rows, cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
        {
            cout << "Element [" << i << "][" << j << "] = ";
            cin >> data[i][j];
        }
}

void RealMatrix::Display() const
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
            cout << data[i][j] << " ";

        cout << endl;
    }
}

string RealMatrix::toString() const
{
    string result = "";

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
            result += to_string(data[i][j]) + " ";

        result += "\n";
    }

    return result;
}

RealMatrix RealMatrix::operator+(const RealMatrix& other) const
{
    RealMatrix res(rows, cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res.data[i][j] = data[i][j] + other.data[i][j];

    return res;
}

RealMatrix RealMatrix::operator-(const RealMatrix& other) const
{
    RealMatrix res(rows, cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res.data[i][j] = data[i][j] - other.data[i][j];

    return res;
}

RealMatrix RealMatrix::operator*(const RealMatrix& other) const
{
    RealMatrix res(rows, other.cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < other.cols; j++)
        {
            res.data[i][j] = 0;

            for (int k = 0; k < cols; k++)
                res.data[i][j] += data[i][k] * other.data[k][j];
        }

    return res;
}

RealMatrix RealMatrix::operator+(double value) const
{
    RealMatrix res(rows, cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res.data[i][j] = data[i][j] + value;

    return res;
}

RealMatrix RealMatrix::operator-(double value) const
{
    RealMatrix res(rows, cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res.data[i][j] = data[i][j] - value;

    return res;
}

RealMatrix RealMatrix::operator*(double value) const
{
    RealMatrix res(rows, cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res.data[i][j] = data[i][j] * value;

    return res;
}

RealMatrix RealMatrix::operator/(double value) const
{
    RealMatrix res(rows, cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res.data[i][j] = data[i][j] / value;

    return res;
}

bool RealMatrix::operator==(const RealMatrix& other) const
{
    if (rows != other.rows || cols != other.cols)
        return false;

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (data[i][j] != other.data[i][j])
                return false;

    return true;
}

bool RealMatrix::operator!=(const RealMatrix& other) const
{
    return !(*this == other);
}

bool RealMatrix::IsSquare() const
{
    return rows == cols;
}

bool RealMatrix::IsZero() const
{
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (data[i][j] != 0)
                return false;

    return true;
}

bool RealMatrix::IsDiagonal() const
{
    if (!IsSquare())
        return false;

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (i != j && data[i][j] != 0)
                return false;

    return true;
}

bool RealMatrix::IsIdentity() const
{
    if (!IsSquare())
        return false;

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
        {
            if (i == j && data[i][j] != 1)
                return false;

            if (i != j && data[i][j] != 0)
                return false;
        }

    return true;
}

bool RealMatrix::IsSymmetric() const
{
    if (!IsSquare())
        return false;

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (data[i][j] != data[j][i])
                return false;

    return true;
}

bool RealMatrix::IsUpperTriangular() const
{
    if (!IsSquare())
        return false;

    for (int i = 1; i < rows; i++)
        for (int j = 0; j < i; j++)
            if (data[i][j] != 0)
                return false;

    return true;
}

bool RealMatrix::IsLowerTriangular() const
{
    if (!IsSquare())
        return false;

    for (int i = 0; i < rows; i++)
        for (int j = i + 1; j < cols; j++)
            if (data[i][j] != 0)
                return false;

    return true;
}
