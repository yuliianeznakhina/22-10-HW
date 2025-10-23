#include <iostream>
using namespace std;

template <typename T>
class Matrix
{
	T** arr;
	int rows, cols;
public:
	Matrix()
	{
		rows = 5;
		cols = 5;
		arr = new T * [rows];
		for (int i = 0; i < rows; i++)
		{
			arr[i] = new T[cols];
		}
	}
	Matrix(int r, int c)
	{
		rows = r;
		cols = c;
		arr = new T * [rows];
		for (int i = 0; i < rows; i++)
		{
			arr[i] = new T[cols];
		}
	}
	~Matrix()
	{
		for (int i = 0; i < rows; i++)
		{
			delete[] arr[i];
		}
		delete[] arr;
	}

	void Input()
	{
		for (int i = 0; i < rows; i++)
		{
			for (int j = 0; j < cols; j++)
			{
				cout << "\nenter [" << i << "][" << j << "]: ";
				cin >> arr[i][j];
			}
		}
		cout << endl;
	}
	void Random()
	{
		for (int i = 0; i < rows; i++)
		{
			for (int j = 0; j < cols; j++)
			{
				arr[i][j] = rand() % 10;
			}
		}
	}
	void Print()
	{
		for (int i = 0; i < rows; i++)
		{
			for (int j = 0; j < cols; j++)
			{
				cout << arr[i][j] << "\t";
			}
			cout << endl << endl << endl;
		}
		cout << endl;
	}

	Matrix operator+(Matrix& b)
	{
		if (rows == b.rows && cols == b.cols)
		{
			Matrix res(rows, cols);
			for (int i = 0; i < rows; i++)
			{
				for (int j = 0; j < cols; j++)
				{
					res.arr[i][j] = arr[i][j] + b.arr[i][j];
				}
			}
			return res;
		}
	}
	Matrix operator-(Matrix& b)
	{
		if (rows == b.rows && cols == b.cols)
		{
			Matrix res(rows, cols);
			for (int i = 0; i < rows; i++)
			{
				for (int j = 0; j < cols; j++)
				{
					res.arr[i][j] = arr[i][j] - b.arr[i][j];
				}
			}
			return res;
		}
	}
	Matrix operator*(Matrix& b)
	{
		if (cols == b.rows)
		{
			Matrix res(rows, b.cols);
			for (int i = 0; i < rows; i++)
			{
				for (int j = 0; j < b.cols; j++)
				{
					res.arr[i][j] = (arr[i][j] * b.arr[i][j]) + arr[i][j+1] * b.arr[i+1][j];
				}
			}
			return res;
		}
	}

	T Max()
	{
		T max = arr[0][0];
		for (int i = 0; i < rows; i++)
		{
			for (int j = 0; j < cols; j++)
			{
				if (arr[i][j]>max)
				{
					max = arr[i][j];
				}
			}
		}
		return max;
	}
	T Min()
	{
		T min = arr[0][0];
		for (int i = 0; i < rows; i++)
		{
			for (int j = 0; j < cols; j++)
			{
				if (arr[i][j] < min)
				{
					min = arr[i][j];
				}
			}
		}
		return min;
	}
};

int main()
{
	Matrix<int> obj(3, 5);
	obj.Input();
	obj.Print();
	obj.Random();
	obj.Print();

	Matrix<int> obj2(5, 4);
	obj2.Random();
	obj2.Print();
	Matrix<int> obj3 = obj + obj2;
	obj3.Print();
	Matrix<int> obj4 = obj - obj2;
	obj4.Print();
	Matrix<int> obj5 = obj * obj2;
	obj5.Print();
}