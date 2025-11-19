#include <iostream>
using namespace std;
#include <vector>

// Usando a Urna Eletrônica 1.0, faça outro arquivo com as seguintes alterações:
// • Deve mudar o programa para separar em funções
// • Ao Iniciar o programa deve apresentar as opções como abaixo:
// 1 - Cadastrar Candidatos
// 2 - Iniciar Votação
// Escolha a Opção:
// • A Opção de Cadastrar deve permitir cadastrar, excluir e listar candidatos

// • Deve permitir iniciar a votação somente se existir no mínimo 2 candidatos cadastrados
// • Alterar a votação para permitir finalizar a votação somente se for informada a senha “ucl123”; caso não tenha a
// senha deve continuar a votação

// Ordem das opções:
// 1 - Cadastrar Candidatos
// 2 - Excluir
// 3 - Listar
// 4 - Iniciar Votação
// Votação
// IF OPCAO == 0
// Pedir Senha
// IF SENHA == ‘ucl123’
// Finalizar normalmente

void menu(){
    cout<<"1 - Cadastrar Candidatos"<<endl;
    cout<<"2 - Excluir"<<endl;
    cout<<"3 - Listar"<<endl;
    cout<<"4 - Iniciar Votação"<<endl;
}

void listarCandidatos(const vector<string>& nomes) {
    if (nomes.empty()) {
        cout << "Nenhum cliente cadastrado." << endl;
        return;
    }
    cout << "\n--- Lista de Clientes ---" << endl;
    for (size_t i = 0; i < nomes.size(); ++i) {
        cout << i + 1 << " - " << nomes[i] << endl;
    }
}
void cadastrarCanditados(vector<string>& nomes){
    cin.ignore(); 
    string novoCandidato;
    cout<<"Digite o nome do candidato a ser cadastrado: ";
    getline(cin, novoCandidato);

    nomes.push_back(novoCandidato);
    cout<<"Candidato cadastrado com sucesso!"<<endl;
}


void excluir(vector<string>& nomes){
    if(nomes.empty()){
        cout<<"Nao tem candidatos para ser excluido!!"<<endl;
    }
    int numCandidatosExcluidos;
    listarCandidatos(nomes);
    cout<<"Digite qual o candidato deseja excluir: ";
    cin>>numCandidatosExcluidos;

    cout<<"Candidato: "<<nomes[numCandidatosExcluidos - 1]<<" Excluido";
    nomes.erase(nomes.begin() + numCandidatosExcluidos - 1);
}

void listar(vector<string>nomes){
    listarCandidatos(nomes);
}

void iniciarVotacao(vector<string> nomes) {
        if (nomes.size() < 2) {
            cout << "É necessário pelo menos 2 candidatos para iniciar a votação." << endl;
            return;
        }

        vector<int> votos(nomes.size(), 0);
        int opcao;
        int totalVotos = 0;
        string senha;

        cout << "\n--- Iniciando Votação ---" << endl;
        while (true) {
            listarCandidatos(nomes);
            cout << "Escolha seu candidato (ou 0 para encerrar): ";
            cin >> opcao;

            if (opcao == 0) {
                cout << "Digite a senha para encerrar a votação: ";
                cin >> senha;
                if (senha == "ucl123") {
                    cout << "\nVotação encerrada com sucesso!" << endl;
                    break;
                } else {
                    cout << "Senha incorreta! Votação continua..." << endl;
                    continue;
                }
            }

            if (opcao >= 1 && opcao <= (int)nomes.size()) {
                votos[opcao - 1]++;
                totalVotos++;
                cout << "Voto computado para " << nomes[opcao - 1] << "!" << endl;
            } else {
                cout << "Opção inválida, tente novamente." << endl;
            }
        }
        cout << "\n--- Resultados da Votação ---" << endl;
        cout << "Total de votos: " << totalVotos << endl;

        int indiceVencedor = 0;
        for (size_t i = 0; i < nomes.size(); ++i) {
            cout << i + 1 << ": " << nomes[i] << " -> " << votos[i] << " votos" << endl;
            if (votos[i] > votos[indiceVencedor]) {
                indiceVencedor = i;
            }
        }

        cout << "Vencedor: " << nomes[indiceVencedor] 
            << " com " << votos[indiceVencedor] << " votos!" << endl;
    
}


int main()
{  
    vector<string>nomes;
    int opcao;   


    while(true){
        cout<< "-----------------"<<endl;

        menu();
        cin>>opcao;

        switch (opcao){
            case 1:
                cadastrarCanditados(nomes);
                break;
            case 2:
                excluir(nomes);
                break;
            case 3:
                listar(nomes);
                break;
            case 4:
                iniciarVotacao(nomes);
                break;
            case 0:
                cout << "Encerrando o programa..." << endl;
                return 0;
        
            default:
                cout<<"opcao invalida";
                break;
        }
    } 
}

