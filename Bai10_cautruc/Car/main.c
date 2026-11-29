#include <stdio.h>
#include "cacchuoi.h"
#define				PI			3.14
#include <math.h>
struct SOVONGQUAY
{
	float TocDoQuay; // so goc chia cho thoi gian
	float ThoiGian;
};

struct CAR_GAS
{
	unsigned int Volumn, Fired_Speed;
	char Stroke[10]; 
	
};

struct CAR_ELECTRIC
{
	unsigned int Power, Battery_Percentage;
};

struct CAR_HYBRID
{
	struct CAR_GAS car_gas;
	struct CAR_ELECTRIC car_electric;
};

struct CAR
{
	char Car_Type[50];
	
	struct CAR_GAS car_gas;
	struct CAR_ELECTRIC car_electric;
	struct CAR_HYBRID car_hybrid;
	
	char Car_Color[10];
	unsigned int Temperature_Sensor, Pressure_Sensor, Round_Sensor;
	char Engine[10];
	
	struct SOVONGQUAY sovongquay;
	//toc do quay = (Round_Sensor * Pressure_Sensor / Temperature_Sensor)^(1/Engine)
	//Thoi gian = 2 PI / toc do quay
};

void Nhap1Xe(struct CAR *car)
{
	printf("nhap loai xe:");
	gets(car->Car_Type);
	
	if(SoSanhChuoi((*car).Car_Type, "Gas"))
	{
		printf("nhap the tich:");
		scanf("%d", &(*car).car_gas.Volumn);
		
		printf("nhap toc do dot:");
		scanf("%d", &(*car).car_gas.Fired_Speed);
		
		getchar();
		
		printf("nhap so thi");
		gets(car->car_gas.Stroke);
		
		getchar();
		
		printf("nhap mau xe:");
		gets(car->Car_Color);
		
		getchar();
		
		printf("cam bien nhiet do");
		scanf("%d", &(*car).Temperature_Sensor);
		
		printf("cam bien ap suat");
		scanf("%d", &(*car).Pressure_Sensor);
		
		printf("cam bien so vong ");
		scanf("%d", &(*car).Round_Sensor);
		
		getchar();
		
		printf("dong co:");
		gets(car->Engine);
	}
	else if(SoSanhChuoi((*car).Car_Type, "Electric"))
	{
		printf("nhap ma luc:");
		scanf("%d", &(*car).car_electric.Power);
		
		printf("nhap dung luong:");
		scanf("%d", &(*car).car_electric.Battery_Percentage);
		
		getchar();
		
		printf("nhap mau xe:");
		gets(car->Car_Color);
		
		getchar();
		
		printf("cam bien nhiet do");
		scanf("%d", &(*car).Temperature_Sensor);
		
		printf("cam bien ap suat");
		scanf("%d", &(*car).Pressure_Sensor);
		
		printf("cam bien so vong ");
		scanf("%d", &(*car).Round_Sensor);
		
		getchar();
		
		printf("dong co:");
		gets(car->Engine);
		
	}
	else if(SoSanhChuoi((*car).Car_Type, "Hybrid"))
	{
		printf("nhap the tich:");
		scanf("%d", &(*car).car_hybrid.car_gas.Volumn);
		
		printf("nhap toc do dot:");
		scanf("%d", &(*car).car_hybrid.car_gas.Fired_Speed);
		
		getchar();
		
		printf("nhap so thi");
		gets((*car).car_hybrid.car_gas.Stroke);
		
		printf("nhap ma luc:");
		scanf("%d", &(*car).car_hybrid.car_electric.Power);
		
		printf("nhap dung luong:");
		scanf("%d", &(*car).car_hybrid.car_electric.Battery_Percentage);
		
		getchar();
		
		printf("nhap mau xe:");
		gets(car->Car_Color);
		
		getchar();
		
		printf("cam bien nhiet do");
		scanf("%d", &(*car).Temperature_Sensor);
		
		printf("cam bien ap suat");
		scanf("%d", &(*car).Pressure_Sensor);
		
		printf("cam bien so vong ");
		scanf("%d", &(*car).Round_Sensor);
		
		getchar();
		
		printf("dong co:");
		gets(car->Engine);
	}
	else
		printf("Nhap sai");
}

void NhapXe(struct CAR car[], int in)
{
	int i;
	
	for(i = 0; i < in; i++)
		Nhap1Xe(&car[i]);
}

void Tinh1xe(struct CAR *car)
{
	if(SoSanhChuoi((*car).Engine, "v6"))
	{
		car->sovongquay.TocDoQuay = pow(1.0 * car->Round_Sensor * car->Pressure_Sensor / car->Temperature_Sensor, 1.0 / 6);
	
		car->sovongquay.ThoiGian = 2 * PI / car->sovongquay.TocDoQuay;
	}
	
	else if(SoSanhChuoi((*car).Engine, "v12"))
	{
		car->sovongquay.TocDoQuay = pow(1.0 * car->Round_Sensor * car->Pressure_Sensor / car->Temperature_Sensor, 1.0 / 12);
	
		car->sovongquay.ThoiGian = 2 * PI / car->sovongquay.TocDoQuay;
	}
}

void Tinhxe(struct CAR car[], int in)
{
	int i;
	
	for(i = 0; i < in; i++)
		Tinh1xe(&car[i]);
}

void In1Xe(struct CAR car)
{
	printf("toc do quay:%f\n", car.sovongquay.TocDoQuay);
	printf("thoi gian:%f\n", car.sovongquay.ThoiGian);
}

void InXe(struct CAR car[], int in)
{
	int i;
	
	for(i = 0; i < in; i++)
		In1Xe(car[i]);
	
}

void Xuat1Xe(struct CAR car)
{
	
	if(SoSanhChuoi(car.Car_Type, "Gas"))
	{
		printf("loai xe Gas\n");
		printf("the tich:%d\n", car.car_gas.Volumn);
		printf("toc do dot:%d\n", car.car_gas.Fired_Speed);
		printf("dong co %s thi\n", car.car_gas.Stroke);
		printf("mau %s\n", car.Car_Color);
		printf("cam bien nhiet do %d\n", car.Temperature_Sensor);
		printf("cam bien ap suat %d\n",car.Pressure_Sensor);
		printf("cam bien so vong %d\n", car.Round_Sensor);
		printf("dong co %s\n", car.Engine);
	}
	else if(SoSanhChuoi(car.Car_Type, "Electric"))
	{
		printf("loai xe Electric\n");
		printf("ma luc:%d\n", car.car_electric.Power);
		printf("dung luong:%d\n", car.car_electric.Battery_Percentage);
		printf("mau %s\n", car.Car_Color);
		printf("cam bien nhiet do %d\n", car.Temperature_Sensor);
		printf("cam bien ap suat %d\n",car.Pressure_Sensor);
		printf("cam bien so vong %d\n", car.Round_Sensor);
		printf("dong co %s\n", car.Engine);
	}
	else if(SoSanhChuoi(car.Car_Type, "Hybrid"))
	{
		printf("loai xe Hybrid\n");
		printf("the tich:%d\n", car.car_hybrid.car_gas.Volumn);
		printf("toc do dot:%d\n", car.car_hybrid.car_gas.Fired_Speed);
		printf("dong co %s thi\n", car.car_hybrid.car_gas.Stroke);
		printf("ma luc:%d\n", car.car_hybrid.car_electric.Power);
		printf("dung luong:%d\n", car.car_hybrid.car_electric.Battery_Percentage);
		printf("mau %s\n", car.Car_Color);
		printf("cam bien nhiet do %d\n", car.Temperature_Sensor);
		printf("cam bien ap suat %d\n",car.Pressure_Sensor);
		printf("cam bien so vong %d\n", car.Round_Sensor);
		printf("dong co %s\n", car.Engine);
	}
}

void XuatXe(struct CAR car[], int in)
{
	int i;
	
	for(i = 0; i < in; i++)
		Xuat1Xe(car[i]);
}

void main()
{
	struct CAR car[10];
	
	NhapXe(car, 1);
	Tinhxe(car, 1);
	XuatXe(car, 1);
	InXe(car, 1);
	
}







