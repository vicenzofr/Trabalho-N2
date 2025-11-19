#include <iostream>
using namespace std;
#include <vector>

// Faça um programa em C++ que leia a resposta de vários eleitores sobre o candidato que deseja votar.
// Após o encerramento do algoritmo o programa deve mostrar qual foi o candidato que venceu a eleição.
// • Serão 5 Candidatos (Maria, José, João, Pedro, Julia).
// • Para cada eleitor deve mostrar uma lista dos candidatos como abaixo:
// Lista de Candidatos:
// 1: Maria
// 2: José
// 3: João
// 4: Pedro
// 5: Julia
// Escolha seu Candidato:
// • Se ao escolher o candidato for informado o valor zero (0) deve parar a votação e mostrar o resultado como
// abaixo:
// Resultados da Votação:
// Total de Votos: 21
// 1: Maria -> 2
// 2: José -> 7
// 3: João -> 4
// 4: Pedro -> 5
// 5: Julia -> 3
// Vencedor: José com 7 votos
// Dica:
// Use duas listas (uma lista dos candidatos e outra dos votos) a posição do candidato pode ser usada para acessar a
// quantidade de votos do candidato.

void Candidatos (){
    cout<<"1: Maria"<<endl;
    cout<<"2: Jose"<<endl;
    cout<<"3: Joao"<<endl;
    cout<<"4: Pedro"<<endl;
    cout<<"5: Julia"<<endl;
    cout<<"Escolha seu candidato: (0 para sair)"<<endl;
}

int main()
{
    int totalVotos = 0;
    int vencedor = 0;
    int opcao;
    vector<string> candidatos = {"Maria", "Jose", "Joao", "Pedro", "Julia"};
    vector<int> votos(5, 0);
    

    while (true){
        Candidatos();
        cin>>opcao;
        cin.ignore();

        if(opcao == 0 ){
            cout<<"Ate mais"<<endl;
            break;
        }

       if(opcao >=1 && opcao <= 5){
            votos[opcao - 1]++;
            totalVotos++;
            cout<<endl;
       }else{
        cout<<"Opcao invalida"<<endl;
       }        
    }

    cout<<"Resultado das votacoes"<<endl;
    // 1: Maria -> 2
    
    for(int i = 0 ; i<5; i++){
        cout<<i + 1<<": "<<candidatos[i]<<" -> "<<votos[i]<<endl;
        if (votos[i] > votos[vencedor]) {
            vencedor = i;
        }
    }

    // Vencedor: José com 7 votos
    cout<<"Vencedor: "<<candidatos[vencedor]<<" com "<<votos[vencedor]<<" votos"<<endl;
}