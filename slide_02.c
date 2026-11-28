#include <stdio.h>
void questao_02(void)
{
	float valor1, valor2;
	printf("digite um número aqui: ");
	scanf("%f", &valor1);

	printf("digite outro número aqui: ");
	scanf("%f", &valor2);

	if(valor1 > valor2)
	{
		printf("O maior numero digitado foi: %.2f\n", valor1);
	}
	else
	{
		printf("O maior numero digitado foi: %.2f\n", valor2);
	}
}

void questao_03(void)
{
	float valor_dolar, valor_real;
	printf("digite o valor do celular em dolar aqui: ");
	scanf("%f", &valor_dolar);
	valor_real = valor_dolar *3.17;
	if(valor_real <= 1000)
	{
		printf("Bom negócio!\n");
	}
	else
	{
		printf("orçamento estourado!\n");
	}
}

void questao_04(void)
{
	float milha, km;
	printf("digite aqui a velocidade em milhas: ");
	scanf("%f", &milha);
	km = milha * 1.6;
	if(km < 80 )
	{
		printf("acelere!");
	}
	else if(km >= 80 && km <= 100)
	{
		printf("mantenha!");
	}
	else
	{
		printf("desacelere!");
	}

}


void questao_05(void)
{
	int n = 1, soma = 0;
	while( n != 0)
	{
		printf("digite um inteiro: \n");
		scanf("%d", &n);
		soma = soma + n;
	}
	printf("a soma dos valores digitados foi: %d", soma);
}


void questao_06(void)
{
	int n, i=1, soma = 0;
	printf("digite um número inteiro: ");
	scanf("%d", &n);
	for(i = 1; i <= n; i++)
	{
		soma = soma + (i*i);
	}
	printf("o resultado do somatório é: %d", soma);
}


void questao_07(void)
{
	int n_time, vitoria, empates, derrotas, pontos;

	int melhor_time, mais_pontos = -1;
	int pior_time, menos_pontos =500;

	for(int i = 1; i<= 20; i++)
	{
		printf("time %d, digite na ordem -> número do time, vitórias, empates e derrotas", i);
		scanf("%d, %d, %d, %d", &n_time, &vitoria, &empates, &derrotas);
		pontos = vitoria * 3 + empates;
		if(pontos > mais_pontos)
		{
			mais_pontos = pontos;
			melhor_time = n_time;
		}
		if(pontos < menos_pontos)
		{
			menos_pontos = pontos;
			pior_time = n_time;
		}
	}
	printf("o melhor time é o time: %d e fez um total de %d pontos\n",melhor_time,mais_pontos);
	printf("o pior time é o time: %d e fez um total de %d pontos\n",pior_time,menos_pontos);
}



/*
questão_08
em pyrhon:
n1 = int(input("digite um inteiro: ")
n2 = int(input("digite outro inteiro: ")

if n1 < n2:
	i = n1 + 1
	while i < n2:
		print(i)
		i += 1
elif n1 > n2:
	i = n2 + 1
	while i < n1:
		print(i)
		i += 1

else:
	print("números iguais, sem números no intervalo!")
*/




void questao_08(void)
{
	int n1,n2,i;
	printf("digite um inteiro: \n");
	scanf("%d",&n1);

	printf("digite outro inteiro: \n");
	scanf("%d",&n2);

	if(n1<n2)
	{
		i = n1+1;
		while(i<n2)
		{
			printf("%d\n", i);
			i++;
		}
	}
	else if(n1>n2)
	{
		i = n2+1;
		while(i<n1)
		{
			printf("%d\n",i);
			i++;
		}
	}
	else
	{
		printf("números iguais, sem intervalo entre eles!\n");
	}
}

int main(void)
{
	questao_02();
	questao_03();
	questao_04();
	questao_05();
	questao_06();
	questao_07();
	questao_08();
	return 0;
}































