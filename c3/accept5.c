#include<stdio.h>

int  main()
{
    int t,j,i,arr[5];

    for(i=0;i<5;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(i=0;i<5;i++)
    {
        for(j=0;j<5-i;j++)
        {
            if(arr[j] > arr[j+1])
                {
            t=arr[j+1];
            arr[j+1]=arr[j];
            arr[j]=t;
            }
        }
    }
     for(i=0;i<5;i++)
    {
        printf("%d  ",arr[i]);
    }


}
