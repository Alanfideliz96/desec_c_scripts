// No portscan, fizemos um código que verificava se a porta estava aberta, se a porta estivesse aberta, 
// fechava o socket com o close (meusocket), isso dentro de um for, então provavelmente eu possa tentar causar um loop infinito nesse for
// e não fechar a coneccao

//declaracao das bibliotecas
#include <stdio.h>
#include <sys/socket.h>
#include <netdb.h>
#include <arpa/inet.h>
#include <unistd.h>

int main(int argc, char *argv[]){

	int meusocket;
	int infinity_loop = 0;
	int conecta;
	// no caso quero fazer um ataque a porta 21 pois o servidor é um ftp.
	int porta = 21;
	char *destino;
	destino = argv[1];

	struct sockaddr_in alvo;

	//criação do socket
	meusocket = socket (AF_INET, SOCK_STREAM,0);
	alvo.sin_family = AF_INET;
	alvo.sin_port = htons(porta);
	//Lembrando que esotu usando o inet para converter de forma correta o endereço
	alvo.sin_addr.s_addr = inet_addr(destino);


	//verificando se a porta está aberta

	if(conecta == 0){
		
		printf("Porta %d - Aberta \n Começando o Ataque \n", porta);
		while (infinity_loop < 100){
			printf("\nAtacando hehehe....");
			conecta = connect(meusocket, (struct sockaddr *)&alvo, sizeof alvo);
		}

	}
	else {
		printf("Porta %d Fechada\n");
	}


}

