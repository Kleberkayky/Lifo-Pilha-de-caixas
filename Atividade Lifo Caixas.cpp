#include <iostream>
#include <string>
#include <stack>

using namespace std;

struct Carga{

	int id_caixa;
	float peso_kg;
	string destino;

};

int main(){
	
	cout<< "=================Gerenciador de Empilhamento de caixas=================\n";
	
	Carga caixa1;
	Carga caixa2;
	Carga caixa3;
	
	stack <Carga> pilha_caixa;
	cout<<"Preparando caixas....\n";
	
	caixa1.id_caixa = 501;
	caixa1.peso_kg = 15.5;
	caixa1.destino = "Setor Leste";
	
	caixa2.id_caixa = 502;
	caixa2.peso_kg = 22.0;
	caixa2.destino = "Setor Oeste";
	
	caixa3.id_caixa = 503;
	caixa3.peso_kg = 10.1;
	caixa3.destino = "Setor Norte";
	
	
	pilha_caixa.push(caixa1);
	cout<< "Caixa posta na pilha\n";
	pilha_caixa.push(caixa2);
	cout<< "Caixa posta na pilha\n";
	pilha_caixa.push(caixa3);
	cout<< "Caixa posta na pilha\n";
	
	cout<< "\nCaixa no topo da pilha "<<"id: " << pilha_caixa.top().id_caixa; 
	
	cout<< "\nCaixa a ser removida "<<"id: " << pilha_caixa.top().id_caixa << " Destino: " << pilha_caixa.top().destino;
	 
	cout<<"\nCaixa " <<  pilha_caixa.top().id_caixa << " removida para processamento.";
	pilha_caixa.pop();
	
	cout<< "\nCaixa a ser removida "<<"id: " << pilha_caixa.top().id_caixa << " Destino: " << pilha_caixa.top().destino;
	 
	cout<<"\nCaixa " <<  pilha_caixa.top().id_caixa << " removida para processamento.\n";
	pilha_caixa.pop();
	
	cout<< "\nCaixa no topo atualmente: " << pilha_caixa.top().id_caixa;
	cout<< "\nTamanho atual da pilha de caixas: " << pilha_caixa.size();
	
	return 0;
}
