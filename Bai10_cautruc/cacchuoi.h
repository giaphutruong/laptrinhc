#include <stdio.h>

// prototype
int DemKiTu(char c[]);
int SoSanhChuoi(char a[], char b[]);
int ChuoiCon(char a[], char b[]);
void ChepChuoi(char a[], char b[]);



int DemKiTu(char c[])
{
	int idem = 0;
	
	while(c[idem] != '\0')
		idem++;
		
	return idem;
}

int SoSanhChuoi(char a[], char b[])
{
	int i, ina = DemKiTu(a), inb = DemKiTu(b);
	
	if(ina != inb)
		return 0;
	
	for(i = 0; i < ina; i++)
	{
		if(a[i] != b[i])
			return 0;
	}
	
	return 1;
}

int ChuoiCon(char a[], char b[])
{
	int i, inb = DemKiTu(b), ina = DemKiTu(a), itam, j, ikiemtrasai = 0;
	for(i = 0; i < ina; i++)
	{
		if(a[i] == b[0])
		{
			itam = i;
			for(j = 0; j < inb; j++)
			{
				if(a[itam++] != b[j])
					ikiemtrasai++;
			}
			
			if(ikiemtrasai == 0)
			{
				return i;
			}
			else
			{
				ikiemtrasai = 0;
			}
		}
	}
	
	return -1;
	
}

void TachChuoi(char a[], char b[], int ivitri)
{
	int i, j = 0, ina = DemKiTu(a), inb = ina - ivitri;
	
	for(i = ivitri; i < ina; i++)
	{
		b[j++] = a[i];
	}
}

int NoiChuoi(char a[], char b[])
{
	int i, j = 0, ina = DemKiTu(a), inb = DemKiTu(b), ina_moi = ina + inb;
	
	for(i = ina; i < ina_moi; i++)
	{
		a[i] = b[j++];
	}
	
	return ina_moi;
}

int TachKhoiChuoi(char a[], char b[])
{
	int ikiem = ChuoiCon(a, b);
	int ina = DemKiTu(a), inb = DemKiTu(b), ina_moi = ina - inb, i;
	
	if(ikiem != -1)
	{
		
		for(i = ikiem; i < ina_moi; i++)
		{
			a[i] = a[i + inb];
		}
		
		a[ina_moi] ='\0';
		
	}
	else
	{
		return 0;
	}
	
	return ina_moi;
}

int Hoa2Thuong(char a[])
{
	int i, ina = DemKiTu(a);
	
	for(i = 0; i < ina; i++)
	{
		if(a[i] >= 'A' && a[i] <= 'Z')
			a[i] = a[i] + 32;
	}
	
	return 1;
}

int Thuong2Hoa(char a[])
{
	int i, ina = DemKiTu(a);
	
	for(i = 0; i < ina; i++)
	{
		if(a[i] >= 'a' && a[i] <= 'z')
			a[i] = a[i] - 32;
	}
	
	return 1;
}

void TachKhoiChuoi2(char a[], int ViTriTach, int TachBaoNhieu)
{
	int i, ina = DemKiTu(a), ina_moi = ina - TachBaoNhieu;
	
	for(i = ViTriTach; i < ina_moi; i++)
		a[i] = a[i + TachBaoNhieu];
	
	
	a[ina_moi] ='\0';
}

void ChepChuoi(char a[], char b[])
{
	int i, idem = DemKiTu(b);
	
	for(i = 0; i < idem; i++ )
	{
		a[i] = b[i];
	}
	
}










