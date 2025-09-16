#include <iostream>

class Date {
private:
    int day;
    int month;
    int year;
public:
    void setDate(int d, int m, int y) {
        day = d;
        month = m;
        year = y;
    }
    bool Valid() {
        if (year < 1 || month < 1 || month > 12 || day < 1)
            return false;
    }
    int monthDay;
    if (month == 2) {
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
            monthDay = 29;
        }
        else {
            monthDay = 28;
        }
    }
    else if (month == 4 || month == 6 || month == 9 || month == 11) {
        monthDay = 30;
    }
    else {
        monthDay = 31;
    }
};
int main()
{
    setlocale(LC_ALL, "russian");
    //int array[10] = {6, 3, 5, 1, 3, 7, 9, 11, 4, 8};
    //int min = 0;
    //int max = 0;
    //for (int i = 0; i < 10; i++) {
    //    if (array[i] > array[max]) {
    //        max = i;
    //    }
    //    if(array[i] < array[min]) {
    //        min = i;
    //    }
    //}
    //int a = array[min];
    //array[min] = array[max];
    //array[max] = a;
    //for (int i = 0; i < 10; i++) {
    //    std::cout << array[i] << ' ';

    //int matrix[3][3] = {
    //    {1,2,3},
    //    {4,5,6},
    //    {7,8,9}
    //};
    //for (int i = 0; i < 3; i++) {
    //    int a = matrix[i][i];
    //    matrix[i][i] = matrix[i][3 - 1 - i];
    //    matrix[i][3 - 1 - i] = a;
    //}
    //for (int i = 0; i < 3; i++) {
    //    std::cout << "\n";
    //    for (int j = 0; j < 3; j++) {
    //        std::cout << matrix[i][j] << " ";
    //    }
    //}

   /* struct Computer {
        char brand[255];
        char model[255];
        float price;
    };
    Computer computers[5] = {
        {"Dell", "Note", 55999.99}, {"Apple", "MacBook Pro", 90999.99}, {"Asus", "VivoBook", 75000.00}, {"Apple", "MacBook Air", 77999.99},
        {"Asus", "ROG", 129000.00},
    };
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (computers[j].price > computers[j + 1].price) {
                Computer a = computers[j];
                computers[j] = computers[j + 1];
                computers[j + 1] = a;
            }
        }
    }
    for (int i = 0; i < 5; i++) {
        std::cout << computers[i].brand << " " << computers[i].model << " " << computers[i].price << " руб. \n";
    } */

  
}