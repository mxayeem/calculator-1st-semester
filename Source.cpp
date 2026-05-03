#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#include<string.h>
#define pi 3.14159
int main();
int prime()
{
	printf("---------------------------------\n");
	int num, i;
	printf("Enter a number ");
	scanf_s("%d", &num);
	i = 2;
	while (i <= num - 1)
	{
		if (num % i == 0)
		{
			printf("\tNot a prime number");
			break;
		}
		i++;
	}

	if (i == num)
		printf("\nPrime number");
	printf("\n---------------------------------");
	return 0;
}

int fact()
{
	printf("         Factorial(range: upto 19)\n");
	printf("============================================");
	int i, n, prod = 1;
	printf("\tEnter the desired number:");
	scanf_s("%d", &n);

	for (i = 1;i <= n;i++)
	{
		prod = prod * i;
	}
	printf("\nThe factorial of ur desired number is %d", prod);
	return 0;
}


int matrix()
{
	printf("    Matrix section(upto 10/10)");
	printf("==================================");
	int a, i, k, j, c1, c2, r1, r2;
	int m1[10][10], m2[10][10], m3[10][10];
	while (1)
	{

		printf("\n 1. Transpose of Matrix:-\n");
		printf("\n 2. Addition of Matrix:-\n");
		printf("\n 3. Multiplication of Matrix:-\n");
		printf("\n 4. Exit and go to main menu\n");
		printf("\n Enter your choice:-");
		scanf_s("%d", &a);
		switch (a)
		{
		case 1:
			printf("\n Enter the number of row and coloum:-");
			scanf_s("%d%d", &r1, &c1);
			printf("\n Enter the element :-");
			for (i = 0;i < r1;i++)
			{
				for (j = 0;j < c1;j++)
				{
					scanf_s("%d", &m1[i][j]);
					m2[j][i] = m1[i][j];
				}
			}

			printf("\n Transpose of Matrix is:-\n");
			for (i = 0;i < r1;i++)
			{
				for (j = 0;j < c1;j++)
					printf("\t%d", m2[i][j]);
				printf("\n");
			}
			break;
		case 2:
			printf("\n how many row and coloum in Matrix one:-");
			scanf_s("%d%d", &r1, &c1);
			printf("\n How amny row and coloum in Matrix two:-");
			scanf_s("%d%d", &r2, &c2);
			if ((r1 == r2) && (c1 == c2))
			{
				printf("\n Addition is possible:-");
				printf("\n Input Matrix one:-");
				for (i = 0;i < r1;i++)
				{
					for (j = 0;j < c1;j++)
						scanf_s("%d", &m1[i][j]);
				}
				printf("\n Input Matrix two:-");
				for (i = 0;i < r2;i++)
				{
					for (j = 0;j < c2;j++)
						scanf_s("%d", &m2[i][j]);
				}
				for (i = 0;i < r1;i++)
				{
					for (j = 0;j < c1;j++)
						m3[i][j] = m1[i][j] + m2[i][j];
				}
				printf("\n The sum is:-\n");
				for (i = 0;i < c1;i++)
				{
					for (j = 0;j < r1;j++)
						printf("%5d", m3[i][j]);
					printf("\n");
				}
			}
			else
				printf("\n Addition is not possible:-");

			break;
		case 3:

			printf("\n Enter number of row and coloum in matrix one:-");
			scanf_s("%d%d", &r1, &c1);
			printf("\n Enter number of row and coloum in matrix two:-");
			scanf_s("%d%d", &r2, &c2);
			if (c1 == r2)
			{
				printf("\n Multiplication is possible:-");
				printf("\n Input value of Matrix one:-");
				for (i = 0;i < r1;i++)
				{
					for (j = 0;j < c1;j++)
						scanf_s("%d", &m1[i][j]);
				}
				printf("\n Input value of Matrix two:-");
				for (i = 0;i < r2;i++)
				{
					for (j = 0;j < c2;j++)
						scanf_s("%d", &m2[i][j]);
				}
				for (i = 0;i < r1;i++)
					for (j = 0;j < c2;j++)
					{
						m3[i][j] = 0;
						for (k = 0;k < c1;k++)
							m3[i][j] = m3[i][j] + m1[i][k] * m2[k][j];
					}

				printf("\n Multiplication of Matrix:-\n");
				for (i = 0;i < r1;i++)
				{
					for (j = 0;j < c2;j++)
						printf("\t%d", m3[i][j]);
					printf("\n");
				}
			}
			else
				printf("\n Multiplication is not possible");

			break;
		case 4:
			main();
			break;
		}
		_getch();
	}
	return 0;
}

int calc()

{
	int i, j, k;
	char dig[800]; char* str = dig; char cal[1000];  char op[200];
	printf("enter calculation\n");
	fgets(cal, sizeof(str), stdin);

	for (i = 0, j = 0, k = 0; ;i++)
	{
		if (cal[i] != '\0')
		{
			if (cal[i] == '1' || cal[i] == '2' || cal[i] == '3' || cal[i] == '4' || cal[i] == '5' || cal[i] == '6' || cal[i] == '7' || cal[i] == '8' || cal[i] == '9' || cal[i] == '0')
			{
				dig[j] = cal[i];
				j++;
				continue;
			}
			else if (cal[i] == '+' || cal[i] == '-' || cal[i] == '*' || cal[i] == '/')
			{
				dig[j] = ' ';
				j++;
				op[k] = cal[i];
				k++;
				continue;
			}
		}
		if (cal[i] == '\0')
			dig[j] = '\0';
		op[k] = '\0';
		break;
	}
	/********************************************************************************/
	char str1[10]; int d[100]; int n;
	k = 0; i = 0;
leb1:

	for (j = 0; ;i++)
	{
		if (str[i] != '\0')
		{
			if (str[i] != ' ')
			{
				str1[j] = str[i];
				j++;
				continue;
			}
			else if (str[i] == ' ')
				str1[j] = '\0';
			i++;
			n = atoi(str1);

			goto leb2;
		}
		else if (str[i] == '\0')
		{
			str1[j] = '\0';
			n = atoi(str1);
			d[k] = n;
			goto leb0;
		}

	}

leb2:
	d[k] = n;
	k++;
	goto leb1;

leb0:
	printf("\nstarting calculation........................................\n");
	for (i = 0;i < 10;i++)
		printf("%d ", d[i]);
	/******************************??????????????????????????????????????????***********************/
	int result;
	for (i = 0; ;i++)
	{
		if (op[i] == '*')
		{
			result = d[i] * d[i + 1];
			d[i] = result;
			for (j = i; ;j++)
			{
				op[j] = op[j + 1];
				if (op[j + 1] == '\0')
					break;
			}
			for (k = i;k < 10;k++)
			{
				d[k + 1] = d[k + 2];
			}
			continue;
		}
		else if (op[i] == '\0')
			break;
	}
	for (i = 0; ;i++)
	{
		if (op[i] == '/')
		{
			result = d[i] / d[i + 1];
			d[i] = result;
			for (j = i; ;j++)
			{
				op[j] = op[j + 1];
				if (op[j + 1] == '\0')
					break;
			}
			for (k = i;k < 10;k++)
			{
				d[k + 1] = d[k + 2];
			}
			continue;
		}
		else if (op[i] == '\0')
			break;
	}
	for (i = 0; ;i++)
	{
		if (op[i] == '-')
		{
			result = d[i] - d[i + 1];
			d[i] = result;
			for (j = i; ;j++)
			{
				op[j] = op[j + 1];
				if (op[j + 1] == '\0')
					break;
			}
			for (k = i;k < 10;k++)
			{
				d[k + 1] = d[k + 2];
			}
			continue;
		}
		else if (op[i] == '\0')
			break;
	}
	for (i = 0; ; )
	{
		if (op[i] == '+')
		{
			result = d[i] + d[i + 1];
			d[i] = result;
			for (j = i; ;j++)
			{
				op[j] = op[j + 1];
				if (op[j] == '\0')
					break;
			}
			for (k = i;k < 10;k++)
			{
				d[k + 1] = d[k + 2];
			}
			continue;
		}
		else if (op[i] == '\0')
			break;
	}
	printf("\nAns = %d\n", result);

	printf("--------------------------------------");

	return 0;

}


int trig()
{
	{
		printf("please enter angle in degree:");
		int i;
		float f, j, k, l;
		scanf_s("%d", &i);
		f = 3.14159 * i / 180;
		printf("--------------------------------");
		printf("the angle in radian is %f\n", f);

		printf("\nsin(%f)=", f);
		printf("%f\n", f - (f * f * f / 6) + (f * f * f * f * f / 120) - (f * f * f * f * f * f * f / 5040) + (f * f * f * f * f * f * f * f * f / 362880));

		printf("\ncosine(%f)=", f);
		printf("%f\n", 1 - (f * f / 2) + (f * f * f * f / 24) - (f * f * f * f * f * f / 720) + (f * f * f * f * f * f * f * f / 40320));

		j = f - (f * f * f / 6) + (f * f * f * f * f / 120 - (f * f * f * f * f * f * f / 5040) + (f * f * f * f * f * f * f * f * f) / 362880);
		k = 1 - (f * f / 2) + (f * f * f * f / 24) - (f * f * f * f * f * f / 720) + (f * f * f * f * f * f * f * f / 40320);
		l = j / k;

		printf("\ntan(%f)=", f);
		printf("%f\n", l);

		printf("\n--------------------------------");
	}



	return 0;

}


int temp()
{
	float temp_far, temp_cel;
	printf("\t\t\t      Tempertaure section\n");
	printf("\t\t\t================================\n\n\n");

	printf("Enter The Temperature In Farhenheit: ");
	scanf_s("%f", &temp_far);

	printf("\n\n\nThe Temperature In Celsius: %f\n\n\n", temp_cel = (temp_far - 32) * 5 / 9);
	printf("\n--------------------------------");

	return 0;
}


int dis()
{
	double distance_km, distance_m, distance_feet, distance_inches, distance_cm;
	printf("\t\t\t===============================================================");

	printf("\n\n\nEnter The Distance In Kilometer (km): ");
	scanf_s("%lf", &distance_km);

	printf("\n\n\n -The Distance In Meter (m): %lf \n", distance_m = distance_km * 1000);
	printf("\n -The Distance In Feet (f): %lf \n", distance_feet = distance_km * 3.28);
	printf("\n -The Distance In Inches (I): %lf \n", distance_inches = distance_km * 32.37);
	printf("\n -The Distance In Centimeter (cm): %lf \n\n", distance_cm = distance_km * 100);
	return 0;
}

int pow()
{
	printf("Enter base:\n");
	float a;
	scanf_s("%f", &a);
	printf("Enter power:\n");
	int b;
	scanf_s("%d", &b);
	float res = 1;
	for (int c = 0;c < b;c++)
	{
		res = res * a;
	}
	printf("he result is= %f", res);
	return 0;
}

int circle()
{
	printf("You are about to get the area of a circle\n please enter the radius:");
	float r;
	scanf_s("%f", &r);
	printf("\n the area of a circle is:     %f\n", pi * r * r);
	printf("The perimeter of the circle is: %f\n", 2 * pi * r);

	return 0;
}



int main()

{
	printf("=======================================================\n");
	printf("        --------   calculator    --------      \n");
	printf("=======================================================");

lb1:fflush(stdin);
	printf("\n enter your choice---");
	printf("\n1.  calculate +,-,*,/  in string:-");
	printf("\n2.  calculate power:-");
	printf("\n3.  calculate trigonometric ratio:-");
	printf("\n4.  calculate convert distance:-");
	printf("\n5.  calculate factorial of a number:-");
	printf("\n6.  calculate the area and perimeter of a circle:-");
	printf("\n7.  calculation of matrix:-");
	printf("\n8.  conversion of temperature:-");
	printf("\n9.  whether a number is a prime or not?");
	printf("\n   \t For exit, type '0'\n");
	char ch;
	ch = _getch();
	switch (ch)
	{
	case '1':
		calc();
		goto lb1;
	case'2':
		pow();
		goto lb1;;
	case '3':
		trig();
		goto lb1;
	case '4':
		dis();
		goto lb1;
	case '5':
		fact();
		goto lb1;
	case '6':
		circle();
		goto lb1;
	case '7':
		matrix();
		goto lb1;
	case '8':
		temp();
		goto lb1;
	case '9':
		prime();
		goto lb1;

	case '0':
		exit(1);
	default:
		goto lb1;
	}

	return 0;
}