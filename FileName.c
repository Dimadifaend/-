#define _USE_MATH_DEFINES 
#include <stdio.h>
#include <locale.h>
#include <math.h>
float perevod(float x)
{
	if (x < -3)
	{
		return(fabs(x) - 1);
	}
	else if (x >= -3 && x < -1)
	{
		return(cos(x) - 1) / (x * x);
	}
	else if (-1 <= x && x < 2)
	{
		return((x * x * x + 1) / (x + 1));
	}
	else
	{
		double sum = 0;
		for (int n = 0; n <= 5; n++)
		{
			sum = sum + pow(x, n) / (exp(x) - 1);
		}

		return sum;
	}


}
void poick()
{
	double start1, end1, y;
	printf("Введите начало интервала поиска:\n");
	scanf("%lf", &start1);
	printf("Введите конец интервала поиска:\n");
	scanf("%lf", &end1);
	printf("Введите Y:\n");
	scanf("%lf", &y);
	int flag = 0;
	double shag = 0.01;
	for (double x = start1; x <= end1; x += shag)
	{
		if ((fabs(perevod(x) - y)) <= 0.01)
		{
			printf("Х от введенного значения Y приблизительно равен %.1lf\n", x);
			flag = 1;
		}

	}
	if (flag == 0)
	{
		printf("X не найден попробуйте другое значение");
	}
}

void proiz()
{
	float x, h = 0.0001;
	printf("Введите x:\n");
	scanf("%f", &x);
	float lp = perevod(x + h);
	float lr = perevod(x - h);
	float q = (lp - lr) / (2 * h);
	printf("Производная в точке с точностью до сотых равна %.2f", q);



}





void table()
{
	float start;
	float end;
	float step;
	printf("ВВедите начало инетервала");
	scanf("%f", &start);
	printf("ВВедите конец инетервала");
	scanf("%f", &end);
	printf("ВВедите шаг инетервала");
	scanf("%f", &step);
	printf("x\t\tf(x)\n");
	for (float x = start; x <= end; x += step)
	{
		float y = perevod(x);
		printf("%f\t%f\n", x, y);
	}
}

void integral()
{
	double a, b, sum = 0;
	int n;
	printf("введите начало интервала:\n");
	scanf("%lf", &a);
	printf("введите конец интервала:\n");
	scanf("%lf", &b);
	printf("введите количество прямоугольников:\n");
	scanf("%d", &n);
	double shirina = (b - a) / n;
	for (int i = 0; i < n; i++)
	{
		double x = a + i * shirina;
		double y = perevod(x);
		sum = sum + (shirina * y);

	}
	printf("Интеграл равен с точностью до сотых: %.2lf", sum);

}


int main()
{
	setlocale(LC_ALL, "RUS");
	int vibor;
	do
	{
		printf("\n=========================== МЕНЮ ===========================\n");
		printf("+  Выберете нуный пункт и нажмите соответствующую цифру    +\n");
		printf("+  1. Значение f(x) в точке x                              +\n");
		printf("+  2. Таблица на интервал                                  +\n");
		printf("+  3. Интеграл методом прямоугольников                     +\n");
		printf("+  4. Поиск x - найти x: f(x) приблизительно равен Y       +\n");
		printf("+  5. Производная в точке                                  +\n");
		printf("+  6. Выход                                                +\n");
		printf("============================================================\n");
		scanf("%d", &vibor);
		if (vibor == 1)
		{
			float x, rezylt;
			printf("ВВедите число типа float");
			scanf("%f", &x);
			rezylt = perevod(x);
			printf("Результат от введенного f(x): %.5lf\n", rezylt);

		}

		else if (vibor == 2)
		{
			table();
		}
		else if (vibor == 3)
		{
			integral();
		}
		else if (vibor == 4)
		{
			poick();
		}
		else if (vibor == 5)
		{
			proiz();
		}
	} while (vibor != 6);

	return 555;
}
