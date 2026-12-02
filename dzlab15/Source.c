#define _CRT_SECURE_NO_WARNINGS
#include <locale.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_LEN 256

int sum_noumbers(const char *text);

int main()
{
	setlocale(LC_CTYPE, "RUS");
	char text[MAX_LEN];
	int sum;
	printf("Программа для подсчёта цифр\n\n");

	printf("Введите цифры:");
	if (fgets(text, sizeof(text), stdin) == NULL)
	{
		printf("Ошибка чтения строки.\n");
		return 1;
	}
	text[strcspn(text, "\r\n")] = '\0';
	if (text[0] == '\0') 
	{
		printf("Введена строка без цифр");
		return 0;
	}
	sum = sum_noumbers(text);
	printf("Сумма всех чисел: %d\n", sum);
	return 0;
}

int sum_noumbers(const char *text)
{
	int i;
	int sum = 0;

	for (int i = 0; text[i] != '\0'; i++)
	{
		if (isdigit((unsigned char)text[i]))
		{
			sum += text[i] - '0';
		}
		
	}

	return sum;
}