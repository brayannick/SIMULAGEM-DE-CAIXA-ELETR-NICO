#include <stdio.h>
#include <conio.h>
#include <locale.h>

int main(){
	const int cem=100, cinquenta=50, vinte=20, dez=10, limite=1000;
	int valor, total_notas_de_100, total_notas_de_50, total_notas_de_20, total_notas_de_10;
	int resto1, resto2, resto3;
	int quantidadetotal_100 = 0, quantidadetotal_50 = 0, quantidadetotal_20 = 0, quantidadetotal_10 = 0, valortotalsaques = 0;
//	Primeiro, criamos as constantes que guardam os valores das notas disponíveis para saque e o valor máximo a ser sacado.
// Depois, criamos as variáveis que vão armazenar o valor do saque e o total de notas a serem expressas em cada saque.
// Logo após, criamos as variáveis que vão armazenar os restos dos cálculos das quantidades de notas, nos permitindo 
// calcular a próxima quantidade utilizando o resto do cálculo da quantidade anterior.
// E por último, criamos as variáveis que vão armazenar o total de notas utilizadas em cada saque realizado e a soma 
// dos valores de todos os saques realizados.
	
	setlocale(LC_ALL, "portuguese");
	// Função contida na biblioteca <locale.h> que permite ao programa ler acentos e pontuações da língua portuguesa.
	
	printf("Digite o valor do saque a ser realizado:\n");
	scanf("%d", &valor);
	// Lendo o valor do saque desejado pelo usuário.
	
	// Caso o valor do saque seja diferente de 0, o programa executa os comandos presentes no desvio condicional "if".
	if(valor!=0){
		
		// Com o valor do saque sendo diferente de 0, o programa realiza o cálculo da quantidade de notas para cada saque mediante algumas condições e 
		// permite ao usuário realizar novos saques, caso ele queira, executando os comandos presentes no laço de repetição "while".
		while(valor!=0){
			
			if(valor>limite){
				printf("O valor máximo para saques é de %d R$. Tente novamente ou encerre o processo de saque.\n\n", limite);
			}
			// Se o valor ultrapassar o limite de 1000 reais, o programa não realiza o cálculo da quantidade de notas e executa apenas o comando presente
			// no laço de repetição "if".
			
			else if(valor%dez!=0){
				printf("A disponibilidade de cédulas só permite sacar valores terminados em 0, tente novamente ou encerre o processo de saque.\n\n");
			}
			// Se o valor dividido por 10 não resultar em 0, o programa não realiza o cálculo da quantidade de notas e executa apenas o comando presente
			// no laço de repetição "else if", pois no caso DESTE PROGRAMA só é possível trabalhar com saques de valores terminados em 0 mediante a disponibilidade
			// de notas que estamos trabalhando.
			
			else{
				
				total_notas_de_100 = valor/cem;
				quantidadetotal_100+= total_notas_de_100;
				
				resto1 = valor%cem;
				
				total_notas_de_50 = resto1/cinquenta;
				quantidadetotal_50 += total_notas_de_50;
				
				resto2 = resto1%cinquenta;
				
				total_notas_de_20 = resto2/vinte;
				quantidadetotal_20 += total_notas_de_20;
				
				resto3 = resto2%vinte;
				
				total_notas_de_10 = resto3/dez;
				quantidadetotal_10 += total_notas_de_10;
				
				printf("O valor solicitado será sacado com: \n\n");
				printf("%d notas de 100, \n %d notas de 50, \n %d notas de 20 \n e %d notas de 10.\n\n", total_notas_de_100, total_notas_de_50, total_notas_de_20, total_notas_de_10);
				
				valortotalsaques += valor;
			}
			// Com o valor do saque sendo menor ou igual ao limite e sendo um valor divisível por 10, o programa executa os comandos presentes no desvio condicional "else" e calcula
			// a quantidade de notas imprimidas em cada saque dividindo o valor do saque pelo valor da nota e calculando o resto dessa operação, utilizado no cálculo da próxima 
			// quantidade de notas de valor diferente, armazena a quantidade de notas de cada valor utilizadas em cada saque e armazena também o valor de cada saque, além de imprimir
			// a quantidade de notas utilizadas no saque solicitado ao usuário.
			
			printf("Digite o valor do novo saque a ser realizado ou encerre o processo de saque digitando '0':\n");
			scanf("%d", &valor);
		}
		// Após encerrar os comandos presentes nos desvios condicionais (caso a condiçao de algum deles seja aceita), o programa pergunta ao usuário se ele deseja realizar um novo 
		// saque ou encerrar o processo de saque digitando o caractere "0", caso o usuário deseje realizar um novo saque ele digita o novo valor desejado, atualizando o valor 
		// armazenado na variável "valor" e executando novamente o laço de repetição "while" e os comandos presentes nele, repetindo todos os processos anteriores.
		
		printf("A soma de todos os saques realizados é: %d R$ \n\n", valortotalsaques);
		printf("O quantitativo de notas utilizadas em todos os saques foi de: \n %d notas de 100, \n %d notas de 50, \n %d notas de 20 \n e %d notas de dez.\n\n", 
		quantidadetotal_100, quantidadetotal_50, quantidadetotal_20, quantidadetotal_10);	
		printf("Se todos os valores forem iguais a 0, você optou por sacar um valor indisponível.");
		// Após o usuário encerrar o laço de repetição "while", o programa imprime a soma dos valores de cada saque realizado e a quantidade total de notas imprimidas
		// em todos os saques.
	}
	
	// Caso o valor do saque seja 0, o programa executa o comando presente no desvio condicional "else".
	else{
		printf("Não é possível realizar o saque pois o valor solicitado é 0!");
	}
	
	getch();
	
	return 0;
}
