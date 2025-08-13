#include <iostream>
using namespace std;

class TwoD {
private:
    int row, column;
    int **arr;

public:
    TwoD(int r, int c) : row(r), column(c) {
        arr = new int *[row];
        for (int i = 0; i < row; i++) {
            arr[i] = new int[column];
        }
    }

    TwoD(const TwoD &other) : row(other.row), column(other.column) {
        arr = new int *[row];
        for (int i = 0; i < row; i++) {
            arr[i] = new int[column];
            for (int j = 0; j < column; j++) {
                arr[i][j] = other.arr[i][j];
            }
        }
    }

    ~TwoD() {
        for (int i = 0; i < row; i++) {
            delete[] arr[i];
        }
        delete[] arr;
    }

    void setnum(int n, int r, int c) {
        arr[r][c] = n;
    }

    int getnum(int r, int c) const {
        return arr[r][c];
    }

    TwoD operator+(const TwoD &other) const {
        TwoD t(row, column);
        for (int i = 0; i < row; i++) {
            for (int j = 0; j < column; j++) {
                t.arr[i][j] = arr[i][j] + other.arr[i][j];
            }
        }
        return t;
    }

    TwoD operator*(const TwoD &other) const {
        TwoD t(row, other.column);
        for (int i = 0; i < row; i++) {
            for (int j = 0; j < other.column; j++) {
                t.arr[i][j] = 0;
                for (int k = 0; k < column; k++) {
                    t.arr[i][j] += arr[i][k] * other.arr[k][j];
                }
            }
        }
        return t;
    }

    TwoD &operator=(const TwoD &other) {
        if (this != &other) {
            for (int i = 0; i < row; i++) {
                delete[] arr[i];
            }
            delete[] arr;

            row = other.row;
            column = other.column;
            arr = new int *[row];
            for (int i = 0; i < row; i++) {
                arr[i] = new int[column];
                for (int j = 0; j < column; j++) {
                    arr[i][j] = other.arr[i][j];
                }
            }
        }
        return *this;
    }
    
    int getrow() const { return row; }
    int getcolumn() const { return column; }
};

int main() {
    int row, column;
    cout << "Enter the row and column for matrix1:";
    cin >> row >> column;
    TwoD t1(row, column);
    cout << "Enter " << row << " rows of " << column << " integers each" << endl;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < column; j++) {
            int num;
            cin >> num;
            t1.setnum(num, i, j);
        }
    }

    cout << "Enter the row and column for matrix2:";
    cin >> row >> column;
    TwoD t2(row, column);
    cout << "Enter " << row << " rows of " << column << " integers each" << endl;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < column; j++) {
            int num;
            cin >> num;
            t2.setnum(num, i, j);
        }
    }

    TwoD t3(t1);
    t1 = t2 + t3;
    TwoD t4 = t2 * t3;

    cout << "matrix1:" << endl;
    for (int i = 0; i < t1.getrow(); i++) {
        for (int j = 0; j < t1.getcolumn(); j++) {
            cout << t1.getnum(i, j) << " ";
        }
        cout << endl;
    }
    cout << endl;

    cout << "matrix2:" << endl;
    for (int i = 0; i < t2.getrow(); i++) {
        for (int j = 0; j < t2.getcolumn(); j++) {
            cout << t2.getnum(i, j) << " ";
        }
        cout << endl;
    }
    cout << endl;

    cout << "matrix3:" << endl;
    for (int i = 0; i < t3.getrow(); i++) {
        for (int j = 0; j < t3.getcolumn(); j++) {
            cout << t3.getnum(i, j) << " ";
        }
        cout << endl;
    }
    cout << endl;

    cout << "matrix4:" << endl;
    for (int i = 0; i < t4.getrow(); i++) {
        for (int j = 0; j < t4.getcolumn(); j++) {
            cout << t4.getnum(i, j) << " ";
        }
        cout << endl;
    }
    cout << endl;

    return 0;
}
