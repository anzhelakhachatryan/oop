#include <iostream>
template <typename T, int N, int M>
class Matrix {
private:
    T array[N][M];
public:
    void set(int row, int col, T value){
        if (row >= 0 && row < N && col >= 0 && col < M) {
            array[row][col] = value;
        } 
    }

    T get(int row, int col) const {
        if(row >= 0 && row < N && col >= 0 && col < M){
            return array[row][col];
        }

    return T();
    }
    void print() const {
        for(int i = 0; i < N; ++i){
            for(int j = 0; j < M; ++j){
                std::cout <<array[i][j];
            }
            std::cout <<std::endl;
        }
    }
    Matrix<T, N, M> operator+ (const Matrix<T, N, M>& other) const{
        Matrix<T, N, M> result;
        for(int i = 0; i < N; ++i){
            for(int j = 0; j <M; ++j){
                result.set(i,j, this->get(i, j)+ other.get(i, j));
            }
        }
        return result;
    }
};

int main() {
    Matrix<int, 2, 2> mat1;
    mat1.set(0, 0, 1);
    mat1.set(0, 1, 2);
    mat1.set(1, 0, 3);
    mat1.set(1, 1, 4);

    Matrix<int, 2, 2> mat2;
    mat2.set(0, 0, 5);
    mat2.set(0, 1, 6);
    mat2.set(1, 0, 7);
    mat2.set(1, 1, 8);

    std::cout << "M 1:" << std::endl;
    mat1.print();

    std::cout << "\nM 2:" << std::endl;
    mat2.print();

    Matrix<int, 2, 2> mat3 = mat1 + mat2;

    std::cout << "\nM 1 + M 2:" << std::endl;
    mat3.print();

    Matrix<double, 2, 3> matDouble;
    matDouble.set(0, 0, 1.1);
    matDouble.set(0, 1, 2.2);
    matDouble.set(0, 2, 3.3);
    matDouble.set(1, 0, 4.4);
    matDouble.set(1, 1, 5.5);
    matDouble.set(1, 2, 6.6);

    std::cout << "\nDouble Matrix:" << std::endl;
    matDouble.print();

    return 0;
}
