// Siddhi Shahu 25070521067

#include<stdio.h>

void area_peri(float, float*, float*);

int main() {
	float r , area, perimeter;
	scanf("%f" , &r);
	area_peri(r ,&area,&perimeter);
	printf("%0.2f\n" , area);
	printf("%0.2f\n" , perimeter);


}

void area_peri(float r,float *area , float *perimeter) {
	*area = 3.14 * r * r;
	*perimeter = 3.14 * 2 * r;

}
