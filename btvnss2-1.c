#include <stdio.h>
int main () {
	
     short a = 10; // so nguyen nho ,2 byte
	int b = 1000; // so nguyen thuong thuong, 4 byte 
	long c = 100000L; // so nguyen lon hon int chiem ,4-8 byte 
	long long d = 10000000; // so nguyen rat lon chiem, 8 byte 


	unsigned short ua = 50000;  //so nguyen duong nho, 2 byte
     unsigned int ui = 2000; // so nguyen duong lon hon short , 4 byte 
    unsigned long ul = 2000000L; //so nguyemn duongw lon , 4-8 byte 
     unsigned long long ud = 200000000L; //so nguyen duong rat lon , 8 byte
     
	  char ch = 'A'; // ki tu don , 1 byte ,co the luu ma ASCII
	  
	  // in ra man hinh
	  printf (" xuat ra man hinh short a = %d \n",a);
	  printf ("int b = %d \n",b);
	  printf ("long c = %d \n",c);
	  printf ("long long d = %d \n",d);
	  printf ("unsigned short us = %d \n",ua);
	  printf ("unsigned int ui = %d \n",ui);
	  printf ("unsigned long ul = %d \n",ul);
	  printf ("insigned long long ull = %d \n",ud);
	return 0;
}
