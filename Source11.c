#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <math.h>
#define N 10
#define P 100

int task_1();
double func(double x);
int task_2();
int homework();

int main() {
	setlocale(LC_ALL, "RUS");
	//task_1();
	//task_2();
	homework();
	return 0;
}

int task_1() {
	float A[N], B[N];
	float temp, sum = 0;
	for (int i = 0; i < N; i++) {
		printf("a[%d]= \n", i);
		scanf("%f", &temp);
		A[i] = temp;
	}
	for (int i = 0; i < N; i++) {
		if (fmod(A[i], 2) == 0)
			B[i] = 1;
		else B[i] = A[i];
	}
	printf("\n| индекс | исходное значение | новое значение |\n");

	for (int i = 0; i < N; i++)
	{
		printf("| %6d | %17.2f | %14.2f |\n", i, A[i], B[i]);
	}

	for (int i = 0; i < N; i++) {
		sum += B[i];
	}
	printf("среднее арифметическое массива B = %.2f", sum / N);
	return 0;
}

// 9

double func(double x) {
	double y = pow(x, 3) + 3 * pow(x, 2) - 3;
	return y;
}

int task_2() {
	double ar[P];
	int a = 2, b = 4, k1 = 0, k2 = 0;
	double sum_pol = 0, sum_otr = 0, average;
	for (int i = 0; i < P; i++) {
		double x = a + i;
		ar[i] = func(2 + i * (2.0 / 99));
	}
	for (int i = 0; i < P; i++) {
		if (ar[i] > 0) {
			sum_pol += ar[i];
			k1++;
		}
		else {
			sum_otr += ar[i];
			k2++;
		}
			
	}
	if (k1 != 0) average = sum_pol / k1;

	printf("имя массива: ar | ");
	printf("сумма положительных: %.2f | ", sum_pol);
	printf("сумма отрицательных: %.2f | ", sum_otr);
	printf("количество положительных: %d | ", k1);
	printf("количество отрицательных: %d | ", k2);
	printf("среднее: %.2f\n", average);

	return 0;
}

//18

int homework() {
	int A[100];
	int n, sum = 0, count = 0;
	double average;

	printf("введите количество элементов массива: ");
	scanf("%d", &n);

	if (n < 1 || n > 100) {
		printf("некорректный размер массива\n");
		return 1;
	}

	for (int i = 0; i < n; i++) {
		printf("A[%d] = ", i);
		scanf("%d", &A[i]);
	}

	for (int i = 1; i < n; i++) {
		if (i % 2 == 0) {
			sum += A[i];
			count++;
		}
	}

	if (count != 0) {
		average = (double)sum / count;
		printf("среднее арифметическое = %.2f\n", average);
	}
	else {
		printf("нет элементов с чётными ненулевыми индексами\n");
	}

	return 0;
}