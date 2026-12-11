 #include <stdio.h>

int main()
{
 int arr[] = {12, 5, 5, 0,0,8,3,9,0,7};
 int size = sizeof(arr) / 4;
 printf("size of array is %d  \n ",size);
 	          printf(" \n Before shifting zeroes to right \n");
 	          for(int i=0; i<size; i++)
 	          	 {
 	          	           	      	 printf("%d   ",arr[i]);
 	          	 }
 int i, j=0;
 for(i=0; i<size; i++)
 { 
  if(arr[i] == 0)
 {
 j=i+1;
 while((arr[j] == 0) && (j<size))
 {
 	j++;
 }
 if(j<size)
 {
 arr[i] = arr[j];
 arr[j] = 0;
 }
 }
 else
 {
 	
 }
 }
	          printf(" \n after shifting zeroes to right \n");
	          for(int i=0; i<size; i++)
	           {
	            	     // printf("%d \n",arr[i]);
	            	      	 printf("%d   ",arr[i]);
	           }
 }
	            	      	        	  	   		 	    
