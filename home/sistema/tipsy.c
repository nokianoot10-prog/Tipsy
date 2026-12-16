//Totalmente feito por eversor.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Comando de listagem
char listagem01(int x){
    return system("ls -a ~/Tipsy/home");
}

//Comando para saber o diretório atual
char dir_atual02(int x){
    return system("echo $PWD");
}
//Comando para navegar entre diretórios
char navegador03(int x){
    return system("cd ");
}

//Comando limpar tela
char limpeza(int x){
    return system("clear");
}
int main(){
    int iniciar;
    
    //Tela de apresentação
    printf("\nBem vindo ao Tipsy!\n\n");
    printf("{arte}\n");
    printf("\n[1] Entrar no Tipsy!\n[2] Sair do Tipsy\n\n");

    scanf("%d",&iniciar);
    system("clear");

    //Armazena comandos do usuário
    char comandos[50];
    
    //Arrays de comandos////////////////////////////////////////////////////////
	char listagem[] = {"listar"};
	char sair[] = {"sair"};
    char navegar[] = {"navegar"};
    char dir_atual[] = {"dir_atual"};
    char limpar[] = {"limpar"};
    //Variáveis de comandos//////////////////////////////////////////////////
	int result;
	int result_saida;
    int result_navegar;
    int result_dir_atual;
    int result_limpar;
    /////////////////////////////////////////////////////////////////////////
	
    if(iniciar == 1){

		for(;result_saida != 10;){
			printf("$ ");
			scanf("%s",comandos);
		
            //Receptores e avaliadores de comandos
            result_navegar = strcmp(comandos,navegar);
			result = strcmp(comandos,listagem);
			result_saida = strcmp(comandos,sair);
			result_dir_atual = strcmp(comandos,dir_atual);
            result_limpar = strcmp(comandos,limpar);
			
			
            //Resposta para comandos
            
            if(result_limpar == 0){
                limpeza(result_limpar);
            }

            if(result_dir_atual == 0){//Diretório atual
                dir_atual02(result_dir_atual);
            }

			if(result == 0){//listagem
                listagem01(result);
			}
			
            if(result_navegar == 0){//Navegação
                navegador03(result_navegar);
            }

			if(result_saida == 0){//Saida
				result_saida = 10;
			}
			
		}
		
    }



    return 0;
}
