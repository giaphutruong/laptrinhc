#include <stdio.h>

struct HOCSINH 
{
	char HoTen[50];
	float Toan, Ly, Hoa;
};

struct HOCSINH HocSinh()
{
	struct HOCSINH hocsinh;
	
	printf("nhap ten HS:");
	gets(hocsinh.HoTen);
	
	getchar();
	
	printf("nhap toan:");
	scanf("%f", &hocsinh.Toan);
	
	printf("nhap Ly:");
	scanf("%f", &hocsinh.Ly);
	
	printf("nhap Hoa:");
	scanf("%f", &hocsinh.Hoa);
	
	return hocsinh;
}

void main()
{
	struct HOCSINH hocsinh;
	
	hocsinh = HocSinh();
	
	printf("%s\n", hocsinh.HoTen);
	printf("Toan %f\n",hocsinh.Toan);
	printf("Ly %f\n",hocsinh.Ly);
	printf("Hoa %f\n",hocsinh.Hoa);
}
