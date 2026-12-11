#include <stdio.h>

int main()
{
  int arr[] = {12, 5, 5, 0,0,8,3,9,0,7};
  int size = sizeof(arr) / 4;
  printf("size of array is %d  \n ",size);
  int res[size];
  int i,j=0;
  for(i=0; i<size; i++)
{
   if(arr[i] != 0)
   {
     res[j++] = arr[i];
   }
}
while(j < size)
{
  res[j++] = 0;
}
for(int i=0; i<size; i++)
{
  printf("%d   ",arr[i]);
 // printf("%d \n",res[i]);
}
printf(" \n after shifting zeroes to right \n");
for(int i=0; i<size; i++)
{
	 // printf("%d \n",arr[i]);
	    printf("%d   ",res[i]);
}
}
