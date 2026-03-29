#include <stdio.h>

int maxPoints(int** points, int pointsSize, int* pointsColSize)
{
    if(pointsSize <= 2)
        return pointsSize;

    int max = 0;

    for(int i = 0; i < pointsSize; i++)
    {
        for(int j = i + 1; j < pointsSize; j++)
        {
            int count = 2;

            int x1 = points[i][0];
            int y1 = points[i][1];
            int x2 = points[j][0];
            int y2 = points[j][1];

            for(int k = j + 1; k < pointsSize; k++)
            {
                int x3 = points[k][0];
                int y3 = points[k][1];

                if((y2 - y1)*(x3 - x1) ==
                   (y3 - y1)*(x2 - x1))
                {
                    count++;
                }
            }

            if(count > max)
                max = count;
        }
    }

    return max;
}

int main()
{
    int arr[5][2] = {{1,1},{2,2},{3,3},{4,4},{5,5}};
    int* points[5];

    for(int i=0;i<5;i++)
        points[i] = arr[i];

    int colSize = 2;

    printf("Max Points = %d",
           maxPoints(points,5,&colSize));

    return 0;
}