#include<stdio.h>
void parkCar(int parking_lot[4][6], int r, int c)
{
    int flag = 0;
    for (int i = 0; i < r && flag == 0; i++)
    { 
        for (int j = 0; j < c; j++)
        {
            if (parking_lot[i][j] == 0)
            {
                parking_lot[i][j] = 1;
                flag = 1;
                printf("The bike is parked at slot[%d][%d]\n", i, j);
                break; 
            }
        }
    }
    if (flag == 0)
    {
        printf("The lot is full!\n");
    }
}
int main(){
    // -1 = Road, 0 = Empty Slot, 1 = Filled Slot
    int parking_lot[4][6] = {
        {1, -1, 1, 1, -1, 1},
        {1, -1, 0, 1, -1, 1},
        {1, -1, 1, 1, -1, 0},
        {1, -1, 1, 0, -1, 1}
    };

    parkCar(parking_lot, 4, 6);
    parkCar(parking_lot, 4, 6);
    parkCar(parking_lot, 4, 6);
    parkCar(parking_lot, 4, 6);
    return 0;
}