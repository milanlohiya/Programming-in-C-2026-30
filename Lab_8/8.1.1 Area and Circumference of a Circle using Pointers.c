#include<stdio.h>

void area_peri(float, float*, float*);
  
int main() {
	float radius, area, perimeter;
	scanf("%f", &radius);
	area_peri(radius, &area, &perimeter);
	printf("%.2f\n%.2f\n", area, perimeter);
	return 0;
}

void area_peri(  float r, float *area, float *peri     ) {
	*area = 3.14 * r * r;
	*peri = 2 * 3.14 * r;
	
	
}