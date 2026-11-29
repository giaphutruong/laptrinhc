#include <stdio.h>
#include "cacchuoi.h"

struct DIEM
{
	float Toan;
	float Ly;
	float Hoa;
	
};

// command
struct HOCSINH 
{
	char HoTen[50];
	char Maso[50];
	int Lop;
	struct DIEM diem;
};

float DiemTB1HS(struct HOCSINH hocsinh)
{
	
	float itb;
	
	itb = (hocsinh.diem.Toan + hocsinh.diem.Hoa + hocsinh.diem.Ly) / 3;
	
	return itb;
	
	
}


void Nhap1HocSinh(struct HOCSINH *hocsinh)
{
	printf("nhap Ten: ");
	gets(hocsinh->HoTen);
	
	printf("nhap Ma so: ");
	gets(hocsinh->Maso);
	
	printf("nhap lop: ");
	scanf("%d", &(*hocsinh).Lop);
	
	printf("nhap diem toan: ");
	scanf("%f", &(*hocsinh).diem.Toan);
	
	printf("nhap diem ly: ");
	scanf("%f", &(*hocsinh).diem.Ly);
	
	printf("nhap diem hoa: ");
	scanf("%f", &(*hocsinh).diem.Hoa);
	
	getchar();
}

void NhapHocSinh(struct HOCSINH hocsinh[], int in)
{
	int i;
	
	for(i = 0; i < in; i++)
		Nhap1HocSinh(&hocsinh[i]);

}

void In1HocSinh(struct HOCSINH hocsinh)
{
	puts(hocsinh.HoTen);
	puts(hocsinh.Maso);
	printf("%d\n", hocsinh.Lop);
	
	printf("%f\n%f\n%f\n", hocsinh.diem.Toan, hocsinh.diem.Ly, hocsinh.diem.Hoa);
	
	printf("Diem TB la:%f\n", DiemTB1HS(hocsinh));
	
}

void InHocSinh(struct HOCSINH hocsinh[], int in)
{
	int i;
	
	for(i = 0; i < in; i++)
		In1HocSinh(hocsinh[i]);
}

void main()
{
	struct HOCSINH hocsinh[3];
	
	
	NhapHocSinh(hocsinh, 2);
	InHocSinh(hocsinh, 2);	
}






