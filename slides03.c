/*
1) 	a- Dados são a forma que temos como "etiquetar" uma váriavel no nosso código
   	b- analisa e permite ou recusa operações válidas ou inválidas, melhora o desempenho do código, ajuda a documentar.

2) 	a- Que de erro, pois estamos tentando fazer uma operação com dois tipos diferentes.
   	b- temos um inteiro e uma string.
   	c-
*/

#include <stdio.h>
int main (void)
{
	signed char temp[50];
	int soma = 0 , i, temp_lida, temp_acima = 0;
	float media;
	for (i = 1; i <=50; i++)
	{
		printf("digite a temperatura variando de -100 a 100: \n");
		scanf("%d", &temp_lida);
		temp[i] = temp_lida;
		soma = soma + temp[i];
	}
	media = soma / 50.0;

	for (i = 1; i <= 50; i++)
	{
		if(temp[i] > media)
		{
			temp_acima = temp_acima + 1
		}
	}
	printf("\nmedia: %.2f\n", media);
	printf("acima da media: %d\n", temp_acima);
	return 0
}

/*
4) 	a- Na tipagem estática a váriavel fica atribuida à um tipo e essa mesma não pode sofrer uma alteração e fica carregando esse tipo, já na dinâmica, apesar de atribuirmos um tipo à uma váriavel,não necessariamente é ela quem carrega o tipo, podendo sofrer alterções e começar ter um outro tipo. 
	b- C é um exemplo de uma linguagem estática e python um exemplo de linguagem dinâmica.
	c- É mais rápido pois como já é declado os tipos antes do código, o computador ja tem um caminho pré determinado a seguir enquanto na linguagem dinâmica o computador ainda vai "perder tempo" verificando o tipo da váriavél naquele "momento" do código.




















