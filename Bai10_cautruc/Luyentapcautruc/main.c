#include <stdio.h>


struct FOOD {
    char name[50]; // tên món an
    int price; // don giá
    int unit; // so luong
};

typedef struct FOOD DOAN;

typedef int songuyen;
DOAN Nhap1Mon()
{
	DOAN doan;
	
	printf("nhap ten mon:");
	gets(doan.name);
	
	printf("gia tien:");
	scanf("%d", &doan.price);

	printf("so luong:");
	scanf("%d", &doan.unit);
	
	getchar();
	
	return doan;
}

void NhapMon(DOAN doan[], int in)
{
	int i;
	
	for(i = 0; i < in; i++)
		doan[i] = Nhap1Mon();
	
}

void Xuat1Mon(DOAN doan)
{
	printf("%s\n", doan.name);
	
	printf("%d\n", doan.price);
	
	printf("%d\n", doan.unit);
}

void XuatMon(DOAN doan[], int in)
{
	int i;
	
	for(i = 0; i < in; i++)
		Xuat1Mon(doan[i]);
}

songuyen TongGiaTien1Mon(DOAN doan)
{
	songuyen itien, in = doan.unit, im = doan.price;
	
	itien = im * in;
	
	return itien;
}

songuyen TongGiaTien(DOAN doan[], int in)
{
	songuyen itong = 0, i;
	
	for(i = 0; i < in; i++)
	{
		itong = itong + TongGiaTien1Mon(doan[i]);
	}
	
	return itong;
}
void main()
{	
	songuyen a;
	
	a = 5;
	
	int b;
	
	b = 10;
	
	printf("%d %d", a, b);


	DOAN doan[2];

	NhapMon(doan, 2);
	XuatMon(doan, 2);
	
	int itong = TongGiaTien(doan, 2);
	
	printf("%d", itong);
}



