#include <stdio.h> //Biblioteca de comunicação com o usuário
#include <stdlib.h> //Biblioteca para alocação de espaço de mem
#include <locale.h> //Biblioteca de alocação de texto por região
#include <string.h> //Biblioteca responsável por cuidar das strings

int registrar() //Funçção responsável por cadastrar os usuários no sistema
{
	setlocale(LC_ALL, "Portuguese");
	
	//Início da criação de variáveis/strings
	
	char arquivo[40];
	char cpf[40];
	char nome[40];
	char sobrenome[40];
	char cargo[40];
	
	//Final da criação de variáveis
	
	
	printf("Digite o CPF a ser cadastrado: "); //Coleta de informação do usuário
	scanf("%s", cpf); //%s é usado quando for nescessário salvar uma string
	
	strcpy(arquivo, cpf); //Responsável por copiar os valores das string
	
	FILE *file; //Cria o arquivo
	file = fopen(arquivo, "w"); //Cria o arquivo
	fprintf(file, cpf); //Salvo o valor da variável
	fclose(file); //Fecha o arquivo
	
	file = fopen(arquivo, "a");
	fprintf(file, ", ");
	fclose(file);
	
	printf("Digite o nome a ser cadastrado: ");
	scanf("%s", nome);
	
	file = fopen(arquivo, "a");
	fprintf(file, nome);
	fclose(file);
	
	file = fopen(arquivo, "a");
	fprintf(file, " ");
	fclose(file);
	
	printf("Digite o sobrenome a ser cadastrado: ");
	scanf("%s", sobrenome);
		
	file = fopen(arquivo, "a");
	fprintf(file, sobrenome);
	fclose(file);
	
	file = fopen(arquivo, "a");
	fprintf(file, ", ");
	fclose(file);
	
	printf("Digite o cargo a ser cadastrado: ");
	scanf("%s", cargo);
	
	file = fopen(arquivo, "a");
	fprintf(file, cargo);
	fclose(file);
	
	system("pause");
	
}

int consultar() //Função responsável por consultar o banco de dados
{
	setlocale(LC_ALL, "Portuguese");
	
	//Início de alocação das variavéis
	
	char cpf[40];
	char conteudo[200];
	
	//Fim da alocação das variavéis
	
	printf("Digite o CPF a ser consultado: "); //Coleta da informação fornecida pelo usúario
	scanf("%s",cpf); //Função responsável por salvar a informação de entrada(string)
	
	FILE *file; //Chama o arquivo no sistema
	file = fopen(cpf,"r"); // "fopen(nome do arquivo, função a ser realizada)" abre o arquivo e realiza o comando 
	
	if(file == NULL)
	{
		printf("Não foi possível localizar o arquivo!\n");
	}
		
	while(fgets(conteudo, 200, file) != NULL)
	{
		printf("\nEssas são as informações do usuário:\n\n");
		printf("%s", conteudo);
		printf("\n\n");
		
	}
	
	system("pause");
	
}

int deletar() //Função responsável por deletar dados do banco de dados
{
	setlocale(LC_ALL, "Portuguese");
	
	char cpf[40];
	
	printf("Digite o CPF a ser deletado: ");
	scanf("%s", cpf);
	
	remove(cpf);
	
	FILE *file;
	file = fopen(cpf, "r");
	
	if (file == NULL)
	{
			printf("Usuário não encontrado!\n");
			system("pause");
	}
	
	else
	{
		printf("Usuário deletado com sucesso!\n");
		system("pause");
	}
}



int main()
{
	int opcao=0; //Definindo as variaveis
	int laco=1;
	
	for(laco=1; laco=1;)
	{	
		system("cls");
		setlocale(LC_ALL, "Portuguese"); //Definindo a linguagem
	
		printf("#---------- Cartório Estudo ---------#\n\n"); //Inicio do Menu
		printf("Escolha uma das opções a seguir: \n\n ");
		printf("\t1. Registrar Nome \n");
	   	printf("\t2. Consultar Nome \n");
	   	printf("\t3. Deletar Nome \n\n"); 
	   	printf("\t4. Sair do sistema\n\n");
	  	printf("Opção: "); //Fim do Menu
	
	   	scanf ("%d", &opcao ); //Armazenando a escolha do usuário
	
	   	system("cls"); //Comando para limpar o CMD
	   	
	   	switch(opcao) //Inicio de seleção do menu
	   	{
	   		case 1: 
	   			registrar(); //Chamada de funções
	  	     	break;
	  	    
	  	    case 2:
	  	    	consultar();
	  	    	break;
	  	    
	  	    case 3:
	  	    	deletar();
	  	        break;
	  	        
	  	    case 4:
	  	    	printf("Obrigado por utilizar o sistema!\n");
	  	    	return 0;
	  	    	break;
	  	    	  	    	
	  	    default:
	  	    	printf("Essa opção não está disponivél!\n");
	  	    	system("pause");
	  	    	break;
	  	    	
		} //Fim da Seleção
	}	  	
}
