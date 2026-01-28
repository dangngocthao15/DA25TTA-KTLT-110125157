#include<stdio.h>
int main()
{
	int a,b;
	int s,hieu,tich;
	float thuong;
	printf("nhap so nguyen a  ");
	scanf("%d",&a);
	printf("nhap so nguyen b  ");
	scanf("%d",&b);
	s=a+b;
	printf("\n tong cua bai toan la %d",s);
	hieu=a-b;
	printf("\n hieu cua bai toan la %d",hieu);
	tich=a*b;
	printf("\n tich cua bai toan la  %d",tich);
	thuong=(float)a/b;
	printf("\n thuong cua bai toan la  %f",thuong);
	return 0;
	}
