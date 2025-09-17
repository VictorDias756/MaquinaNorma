#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include <stdlib.h>
#include <string.h>

void Registradores(int &A, int &B){
	int op;
	printf("Digite a quantidade de registradores \n");
	printf("1-Para apenas 1 registrador (A)\n");
	printf("2-Para apenas 2 registrador (A,B)\n");
	printf("Opcao: ");
	scanf("%d",&op);
	
	printf("\n\nInforme o valor do registrator A: ");
	scanf("%d", &A);
	
	if(op==2){
		printf("\nInforme o valor do registrator B: ");
		scanf("%d", &B);
	}
}

int main(){
	char ret='N';
	int temp=500;
	
	do{
		int A=0, B=0, C=0, D=0, TL=0, op=0, menu=0;
		int prog[200], reg[200][2];
		
		
		Registradores(A,B);
		
		//menu op��es
		Sleep(temp*2);
		system("cls");
		printf("\t\t**Menu**\n");
		printf("1 - Adicao entre dois registradores\n");
		printf("2 - Multiplicacao entre dois registradores\n");
		printf("3 - Testes A<B e A<=B\n");
		printf("4 - Testar se o valor de um registrador e um numero primo\n");
		printf("5 - Ambiente programavel\n");
		printf("Opcao: ");
		fflush(stdin);
		scanf("%d",&menu);
		
		switch(menu){
			case 1:{
				//adi��o de registradores
				printf("\n\n1 - Sem preservar conteudo � obs: utilize n�meros positivos/negativos\n");
				printf("2 - Preservando o conteudo\n");
				printf("Opcao: ");fflush(stdin);
				scanf("%d",&op);
				
				if(op==2){ // Com preserva��o
					if(B>=0){
						int progaux[200] = {0,1,2,2,3,0,1,2,3,4};
						int regaux[200][2]={{2,5},{2,0},{1,0},{3,0},{0,0},{3,9},{3,0},{2,0},{0,5}};
						TL=11;
						for(int num=0;num<TL;num++){
							prog[num]=progaux[num];
							reg[num][0]=regaux[num][0];
							reg[num][1]=regaux[num][1];
						}
					}
					else{
						int progaux[200] = {0,2,1,2,3,0,1,1,3,4};
						int regaux[200][2]={{2,5},{2,0},{1,0},{3,0},{0,0},{3,9},{3,0},{2,0},{0,5}};
						TL=11;
						for(int num=0;num<TL;num++){
							prog[num]=progaux[num];
							reg[num][0]=regaux[num][0];
							reg[num][1]=regaux[num][1];
						}
					}
				}
				else{ // Sem preserva��o 
					if(B>=0){
						int progaux[200] = {0,1,2,3,4};
						int regaux[200][2]={{2,4},{2,0},{1,0},{0,0}};
						TL=6;
						for(int num=0;num<TL;num++){
							prog[num]=progaux[num];
							reg[num][0]=regaux[num][0];
							reg[num][1]=regaux[num][1];
						}
					}
					else{
						int progaux[200] = {0,2,1,3,4};
						int regaux[200][2]={{2,4},{2,0},{1,0},{0,0}};
						TL=6;
						for(int num=0;num<TL;num++){
							prog[num]=progaux[num];
							reg[num][0]=regaux[num][0];
							reg[num][1]=regaux[num][1];
						}
					}
				}
				
				break;
			}
			
			case 2:{
				//multiplica��o de 2 registradores
				if(A>=0 && B>=0){
					int progaux[200] = {0,1,2,3,0,1,0,1,2,2,3,0,1,2,3,4};
					int regaux[200][2]={{1,4},{1,0},{3,0},{0,0},{3,15},{3,0},{2,11},{2,0},{1,0},{4,0},{0,6},{4,4},{4,0},{2,0},{0,11}};
					TL=17;
					for(int num=0;num<TL;num++){
						prog[num]=progaux[num];
						reg[num][0]=regaux[num][0];
						reg[num][1]=regaux[num][1];
					}
				}
				else if(A<0 && B>=0){
					int progaux[200] = {0,2,2,3,0,1,0,1,1,2,3,0,1,2,3,4};
					int regaux[200][2]={{1,4},{1,0},{3,0},{0,0},{3,15},{3,0},{2,11},{2,0},{1,0},{4,0},{0,6},{4,4},{4,0},{2,0},{0,11}};
					TL=17;
					for(int num=0;num<TL;num++){
						prog[num]=progaux[num];
						reg[num][0]=regaux[num][0];
						reg[num][1]=regaux[num][1];
					}
				}
				else if(A>=0 && B<0){
					int progaux[200] = {0,2,2,3,0,1,0,1,1,2,3,0,1,2,3,4};
					int regaux[200][2]={{2,4},{2,0},{3,0},{0,0},{3,15},{3,0},{1,11},{1,0},{2,0},{4,0},{0,6},{4,4},{4,0},{1,0},{0,11}};
					TL=17;
					for(int num=0;num<TL;num++){
						prog[num]=progaux[num];
						reg[num][0]=regaux[num][0];
						reg[num][1]=regaux[num][1];
					}
				}
				else
				{
					int progaux[200] = {0,2,1,3,0,2,0,2,2,2,3,0,1,1,3,4};
					int regaux[200][2]={{1,4},{1,0},{3,0},{0,0},{3,15},{3,0},{2,11},{2,0},{1,0},{4,0},{0,6},{4,4},{4,0},{2,0},{0,11}};
					TL=17;
					for(int num=0;num<TL;num++){
						prog[num]=progaux[num];
						reg[num][0]=regaux[num][0];
						reg[num][1]=regaux[num][1];
					}
				}
					
				break;
			}
			
			case 3:{
				//teste A < B
				if(A>=0 && B>=0){
					int progaux[200] = {0,1,1,3,4};
					int regaux[200][2]={{1,4},{1,0},{2,0},{0,0}};
					TL=6;
					for(int num=0;num<TL;num++){
						prog[num]=progaux[num];
						reg[num][0]=regaux[num][0];
						reg[num][1]=regaux[num][1];
					}
				}
				else if(A<0 && B>=0){
					int progaux[200] = {0,2,1,3,4};
					int regaux[200][2]={{1,4},{1,0},{2,0},{0,0}};
					TL=6;
					for(int num=0;num<TL;num++){
						prog[num]=progaux[num];
						reg[num][0]=regaux[num][0];
						reg[num][1]=regaux[num][1];
					}
				}
				else if(A>=0 && B<0){
					int progaux[200] = {0,1,2,3,4};
					int regaux[200][2]={{1,4},{1,0},{2,0},{0,0}};
					TL=6;
					for(int num=0;num<TL;num++){
						prog[num]=progaux[num];
						reg[num][0]=regaux[num][0];
						reg[num][1]=regaux[num][1];
					}
				}
				else{
					int progaux[200] = {0,2,2,3,4};
					int regaux[200][2]={{1,4},{1,0},{2,0},{0,0}};
					TL=6;
					for(int num=0;num<TL;num++){
						prog[num]=progaux[num];
						reg[num][0]=regaux[num][0];
						reg[num][1]=regaux[num][1];
					}
				}
				
				break;
			}
			
			case 4:{
				//numeros primos
				
				if(A<0 && B>=0){
					A=B;
					C=A;
					B=0;
				}
				else if(A<0 && B<0){
					A=A*(-1);
					C=A;
				}
				else{
					C=A;
				}
				
				int progaux[200] = {0,5,1,3,4};
				int regaux[200][2]={{3,4},{0,0},{3,0},{0,0}};
				TL=6;
				for(int num=0;num<TL;num++){
					prog[num]=progaux[num];
					reg[num][0]=regaux[num][0];
					reg[num][1]=regaux[num][1];
				}
				
				break;
			}
			
			case 5:{
				// Programavel	
				system("cls");
				printf("\t\t**AREA DE PROGRAMACAO**\n");
				printf("Para programar, digite o valores de acordo com suas funcoes:\n");
				printf("0 - JUMP0(registrador, posicao)\n");
				printf("1 - DEC(registrador)\n");
				printf("2 - INC(registrador)\n");
				printf("3 - GOTO(posicao)\n");
				printf("4 - HALT\n");
				printf("5 - Terminar programacao\n");
				printf("-------------------------\n\nPrograma:\n");
				fflush(stdin);
				
				for(int i=0;i<200 && op!=5;i++, TL++){
					
					fflush(stdin);
					printf("\n>Instrucao [%d] : ",i);
					scanf("%d",&op);
					
					switch(op){
						case 0: {
								prog[i]=0;
								char regi;
								printf("0: JMP0\n");
								printf("Registrador (A/B): ");
								fflush(stdin);
								scanf("%c",&regi);
							
								regi=toupper(regi);
								if(regi=='A')
									reg[i][0]=1;
								else if(regi=='B')
									reg[i][0]=2;
								else if(regi=='C')
									reg[i][0]=3;
								else if(regi=='D')
									reg[i][0]=4;
								
								printf("Posocao: ");
								fflush(stdin);
								scanf("%d",&reg[i][1]);
							break;
						}
						case 1: {
								prog[i]=1;
								char regi;
								fflush(stdin);
								printf("1: DEC\n");
								printf("Registrador (A/B): ");
								fflush(stdin);
								scanf("%c",&regi);
							
								regi=toupper(regi);
								if(regi=='A')
									reg[i][0]=1;
								else if(regi=='B')
									reg[i][0]=2;
								else if(regi=='C')
									reg[i][0]=3;
								else if(regi=='D')
									reg[i][0]=4;
							break;
						}
						case 2: {
								prog[i]=2;
								char regi;
								fflush(stdin);
								printf("2: INC\n");
								printf("Registrador (A/B): ");
								fflush(stdin);
								scanf("%c",&regi);
								
								regi=toupper(regi);
								if(regi=='A')
									reg[i][0]=1;
								else if(regi=='B')
									reg[i][0]=2;
								else if(regi=='C')
									reg[i][0]=3;
								else if(regi=='D')
									reg[i][0]=4;
							break;
						}
						case 3: {
								prog[i]=3;
								fflush(stdin);
								printf("3: GOTO\n");
								printf("Posocao: ");
								fflush(stdin);
								scanf("%d",&reg[i][1]);
							break;
						}
						case 4: {
								prog[i]=4;
								printf("4: HALT\n");
							break;
						}
						
						case 5: {
								prog[i]=4;
								printf("\n\nTermino da programacao\n");
							break;
						}
					}
				}
				break;
			}
		}
		
		
		// rodar programa
		system("cls");
		printf("\n\tVISUALIZACAO DO PROGRAMA\n\n");
		for(int i=0;i<TL-1;i++){
			if(prog[i]==0)
				printf("%d: JUMP0(%d, %d)\n", i, reg[i][0], reg[i][1]);
				else if(prog[i]==1)
					printf("%d: DEC(%d)\n", i, reg[i][0]);
					else if(prog[i]==2)
						printf("%d: INC(%d)\n", i, reg[i][0]);
						else if(prog[i]==3)
							printf("%d: GOTO(%d)\n", i, reg[i][1]);
							else if(prog[i]==4)
								printf("%d: HALT\n",i);
								else if(prog[i]==5)
									printf("%d: TESTE_MOD(A,C)\n",i);
		}
		printf("\n\nPara rodar, aperte ENTER!");
		getch();
		fflush(stdin);
		printf("\n\n\n");
		
		int obs[1000][3], TLobs=0;
		for(int i=0;i<=TL;i++){
			
			printf("---------------Registradores--------------\n");
			printf("\tA=%d | B=%d | C=%d | D=%d\n", A, B, C, D);
			printf("------------------------------------------\n\n");
			
			// Caso queira tirar a  o programa comentar aqui
			
			obs[TLobs][0]=prog[i];
			obs[TLobs][1]=reg[i][0];
			obs[TLobs][2]=reg[i][1];
			for(int j=0;j<=TLobs;j++){
				if(obs[j][0]==0)
					printf("%d: JUMP0(%d, %d)\n", j, obs[j][1], obs[j][2]);
					else if(obs[j][0]==1)
						printf("%d: DEC(%d)\n", j, obs[j][1]);
						else if(obs[j][0]==2)
							printf("%d: INC(%d)\n", j, obs[j][1]);
							else if(obs[j][0]==3)
								printf("%d: GOTO(%d)\n",j,obs[j][2]);
								else if(obs[j][0]==5)
									printf("%d: TESTE_MOD(A,C)\n",i);
									
			}
			TLobs++;
			
			//terminodo comentario
			
			switch(prog[i]){
				case 0:{
					if(reg[i][0]==1){ //caso reg A
						if(A==0)
							i=reg[i][1]-1;
					}
					else if(reg[i][0]==2)//caso reg B
					{
						if(B==0)
							i=reg[i][1]-1;
					}
					else if(reg[i][0]==3)//caso reg C
					{
						if(C==0)
							i=reg[i][1]-1;
					}
					else if(reg[i][0]==4)//caso reg D
					{
						if(D==0)
							i=reg[i][1]-1;
					}
					
					Sleep(temp/2);
					break;
				}
				case 1:{
					if(reg[i][0]==1) //caso reg A
						A--;
					else if(reg[i][0]==2)//caso reg B
						B--;
					else if(reg[i][0]==3)//caso reg C
						C--;
					else if(reg[i][0]==4)//caso reg D
						D--;
					
					Sleep(temp/2);
					break;
				}	
				
				case 2:{
					if(reg[i][0]==1)//caso reg A
						A++;
					else if(reg[i][0]==2)//caso reg B
						B++;
					else if(reg[i][0]==3)//caso reg C
						C++;
					else if(reg[i][0]==4)//caso reg D
						D++;
					Sleep(temp/2);
					break;
				}
					
				case 3:{
					i=reg[i][1]-1;
					Sleep(temp/2);
					break;
				}
						
				case 4:{
					i=TL+1;
					printf("%d: HALT",TLobs-1);
					printf("\n\nPrograma finalizado\n");
					Sleep(temp/2);
					break;
				}
				case 5:{
					if(A%C==0)
						D++;
					break;
				}
			}
			printf("\n\n\n");
		}
		
		if(menu==4){
			if(D==2)
				printf("Eh numero primo\n\n");
			else
				printf("Nao eh numero primo\n\n");
		}
	
		printf("Deseja fazer outro programa (S,N): ");
		scanf("%c",&ret);
		system("cls");
		
	}while(toupper(ret)=='S');
}
