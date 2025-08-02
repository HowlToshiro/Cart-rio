#include <stdio.h> //biblioteca de comunicação do usuario do programa
#include <stdlib.h> //biblioteca que seleciona um espaço da memória
#include <locale.h> //biblioteca para selecionar um dioma por região
#include <string.h> //biblioteca que fara as string's funcionarem


int registro() //função responsavel por cadastrar os usuarios no sistema
{
	//inicia a criação de variaveis/string
	char arquivo[40];
	char cpf[40];
	char nome[40];
	char sobrenome[40];
	char cargo[40];
	
	printf("Digite seu CPF para cadastro: "); //coletando informaçoes do usuario
	scanf("%s", cpf); 
	
	strcpy(arquivo, cpf); //responsavel por copiar os valores das strings
	
	FILE *file; //cria o arquivo no banco de dados
	file = fopen(arquivo, "w");
	fprintf(file, "%s\n", cpf); //salva o valor da variavel
	fclose(file); // fecha o arquivo, é necessario fechar
	
	printf("Digite o Nome para cadastro: ");
	scanf(" %[^\n]", nome);
	
	printf("Digite o Sobrenome para cadastro: ");
	scanf(" %[^\n]", sobrenome);
	
	file = fopen(arquivo, "a");
	fprintf(file, "%s %s\n", nome, sobrenome); 
	fclose(file);

	
	printf("Digite o Cargo para cadastro: ");
	scanf(" %[^\n]", cargo);
	
	file = fopen(arquivo, "a");
	fprintf(file, "%s\n", cargo);
	fclose(file);
	
	system("pause");
	
}

int consulta()
{
	setlocale(LC_ALL, "Portuguese");
	
	char cpf[40];
	char conteudo[200];
	
	printf("Digite o CPF a ser consultado: ");
	scanf("%s", cpf);
	getchar();
	
	FILE *file = fopen(cpf,"r");
	
	if(file == NULL)
	{
		printf("\nUsuario não encontrado!\n\n");
		system("pause");
		return 0;
	}	
	 
	fgets(conteudo, 200, file);
	printf("\nCPF: %s", conteudo);
	
	fgets(conteudo, 200, file);
	printf("\nNome completo: %s", conteudo);
	
	fgets(conteudo, 200, file);
	printf("\nCargo: %s\n", conteudo);
	
	fclose(file);
	printf("\n");
	system("pause");
	return 1;
		
}

int deletar()
{
	char cpf[40];
	
	printf("Digite o CPF a ser deletado: ");
	scanf("%s", cpf);
	getchar();
	
	if (remove(cpf) == 0)
	{
		printf("\nUsuário deletado com sucesso.\n");
	}
	else
	{
		printf("\nUsuário não encontrado!\n");
	}
	
	printf("\n");
	system("pause");
	return 0;
}



int main()
{
	int opcao=0; //definindo a variavel 
	
	while(1) //pra onde o código volta ao concluir o laço
	{
		system("cls");
	
		setlocale(LC_ALL, "Portuguese"); //definindo a linguagem 
	
		printf("\t ***Cartório da EBAC***\n\n"); //inicio do menu
		printf("Escolha a opçâo desejada do menu:\n\n");
		printf("\t1 - Registrar nomes\n");
		printf("\t2 - Consultar nomes\n");
		printf("\t3 - Deletar nomes\n"); 
		printf("\t4 - Sair\n");
		printf("Opção: ");//fim do menu
	
		scanf("%d", &opcao); //vai transformar a variavel na opção que o usuario digitar
	
		system("cls"); //responsavel por limpar a tela
		
		
		switch(opcao) //ele vai substituir o if pra diminuir o código 
		{
			case 1:
			registro();
			break; //finaliza o : do primeiro case
				
			case 2:
			consulta();
			break;
				
			case 3:
			deletar();
			break;
			
			case 4:
			printf("Obrigado pela escolha!\n");
			return 0;
			break;
			
			default: //caso nao for nenhuma das opções anteriores
			printf("Opção indisponivel\n");
			system("pause"); //pausa na opção até o usuario fazer outro comando
			break;	
		}
	
	}
}

