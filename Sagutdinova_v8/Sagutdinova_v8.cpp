
#include <iostream>
int* Sum(int** arr, int a, int b) {
    int *arrSum = new int[a];
    for (int i = 0; i < a; i++) {
        int sum = 0;
        for (int j = 0; j < b; j++) {
            sum += arr[i][j];
        }
        arrSum[i] = sum;
    }
    return arrSum;
}
int main()
{
    setlocale(LC_ALL, "rus");
    srand(time(0));
    std::cout << "Введите числа" << std::endl;
    int a;
    int b;
    std::cin >> a;
    std::cin >> b;
    int** arr = new int*[a];
    for (int i = 0; i < a; i++) {
        arr[i] = new int[b];
        for (int j = 0; j < b; j++) {
            arr[i][j] = rand() % 100;
            std::cout << arr[i][j] << " ";
        }
        
    }
std::cout<<std::endl;
    int* sumArr = Sum(arr, a, b);
    for (int i = 0; i < a; i++) {
            std::cout << sumArr[i] << " ";
        
    }
    std::cout << std::endl;
    delete[]arr;
    delete[]sumArr;
}
