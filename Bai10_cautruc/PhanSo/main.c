#include <stdio.h>
#include <math.h>
#include "CacKieuDuLieu.h"

struct PHANSO
{
	int32 TuSo, MauSo;
};

typedef struct PHANSO PS;

int32 UCLN(int32 a, int32 b)
{
	a = abs(a);
	b = abs(b);
	
	while(a * b != 0)
	{
		if(a >= b)
			a = a % b;
		else
			b = b % a;
	}
	
	return a + b;
}

PS RutGonPhanSo(PS a)
{
	PS c;
	
	c.TuSo = a.TuSo / UCLN(a.TuSo, a.MauSo);
	c.MauSo = a.MauSo / UCLN(a.TuSo, a.MauSo);
	
	return c;
}

PS CongPhanSo(PS a, PS b)
{
	PS c;
	
	c.TuSo = a.TuSo * b.MauSo + b.TuSo * a.MauSo;
	c.MauSo = a.MauSo * b.MauSo;
	c = RutGonPhanSo(c);
	
	return c;
}

PS TruPhanSo(PS a, PS b)
{
	PS c;
	
	c.TuSo = a.TuSo * b.MauSo - b.TuSo * a.MauSo;
	c.MauSo = a.MauSo * b.MauSo;
	c = RutGonPhanSo(c);
	
	return c;
}

PS NhanPhanSo(PS a, PS b)
{
	PS c;
	
	c.TuSo = a.TuSo * b.TuSo;
	c.MauSo = a.MauSo * b.MauSo;
	c = RutGonPhanSo(c);
	
	return c;
	
}

PS ChiaPhanSo(PS a, PS b)
{
	PS c;
	
	c.TuSo = a.TuSo * b.MauSo;
	c.MauSo = a.MauSo * b.TuSo;
	c = RutGonPhanSo(c);
	
	return c;
}

PS NhapPhanSo()
{
	PS a;
	
	printf("Nhap Tu So:");
	scanf("%d",&a.TuSo);
	printf("Nhap Mau So:");
	scanf("%d",&a.MauSo);
	
	return a;
}

void XuatPhanSo(PS a, int8 PhepTinh)
{
	switch(PhepTinh)
	{
		case '+':
			printf("Tong bang: ");
			break;
			
		case '-':
			printf("Hieu bang: ");
			break;
			
		case '*':
			printf("Tich bang: ");
			break;
			
		case '/':
			printf("Thuong bang: ");
			break;
			
		default:
			printf("Phep tinh khong hop le");
	}
	
	printf("%d/%d", a.TuSo, a.MauSo);
}

void main()
{
	PS a, b, c;
	
	a = NhapPhanSo();
	
	b = NhapPhanSo();
	
	c = CongPhanSo(a, b);
	XuatPhanSo(c, '+');
	printf("\n");
	
	c = TruPhanSo(a, b);
	XuatPhanSo(c, '-');
	printf("\n");
	
	c = NhanPhanSo(a, b);
	XuatPhanSo(c, '*');
	printf("\n");
	
	c = ChiaPhanSo(a, b);
	XuatPhanSo(c, '/');
}



