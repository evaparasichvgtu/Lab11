# Домашнее задание к работе 11

# Вариант 18

# Условие задачи
С одномерным массивом, состоящим из n вводимых с клавиатуры положительных и отрицательных целых чисел выполнить следующие вычисления: Среднее значение элементов порядковые номера, которых четные (за исключением нулевого).
# Блок схема
<img width="1086" height="1448" alt="image" src="https://github.com/user-attachments/assets/7dbf1638-4b7e-495f-86cb-b338ec7bd25e" />

# Код

```c
#include <stdio.h>
#include <math.h>

int main() {
	setlocale(LC_ALL, "RUS");
	homework();
	return 0;
}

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


```
