/**************************
Criar Menu com ficheiro de texto
por Ariadne Falcao
2026-02-09
************************/
#include <iostream>
#include <fstream>
 
using namespace std;
 
// ******** MENU *********
void apresentarMenu()
{
cout << "\n";
cout << "  Exercicio pratico - algoritmos diversos, com ficheiro de texto,\n";
cout << "  funcoes, strings; eventualmente classe, objeto, metodo ...\n\n" << endl;
cout << "  L - Listar ficheiro                  D - Deletar ficheiro\n";
cout << "  N - Escrever No inicio (overwrite)   A - Acrescentar nome no fim \n";
cout << "  S - Substituir nome no ficheiro      P - Procurar nome no ficheiro\n";
cout << "  Z - InicialiZa ficheiro com 16 nomes C - Contar nomes no ficheiro \n";
cout << "  J - aJuda\n";
cout << "  1 - Contar ocorrencia de certo nome\n";
cout << "  2 - Inserir novo nome no inicio do ficheiro\n";
cout << "  3 - ?                                 4 - ?\n";
cout << " --------------------------------------EXERCICIOS COM A CLASSE OPERACAO: ----\n";
cout << "  5 - Inicializar com 16 nomes e respetivas idades\n";
cout << "  6 - Contar certa substring em todas os nomes do ficheiro\n";
cout << "  7 - Listar nomes e as idades (idade entre parentesis) \n";
cout << "  8 - Ler 2 nomes; se existirem informa qual o mais velho\n";
cout << "  9 - ?                                m - ?\n";
cout << " --------------------------------------EXERCICIO PARA AVALIACAO FINAL: ------\n";
cout << "  X (exercicio 1 de avaliacao) \n";
cout << "  Y (exercicio 1 de avaliacao) \n";
cout << "  Z (exercicio 1 de avaliacao) \n";
cout << "\n";
cout << "  ESC - sair\n";
}
 
// ***** L- LISTAGEM *******
void listar()
{
   string s; //declaracao da variavel
   ifstream fp("lista.txt"); //apontador para o ficheiro
 
    if (!fp) //nao é apontador? é porque correu mal...nao existe!
    {
	    cout << "Ficheiro vazio ou inexistente!";
    }
    else 
	{
		while (getline(fp, s)) //traz linha do ficheiro para a string local
		{
			cout << s << endl;
		}
		fp.close(); //boas praticas: nao precisamos mais?  fechamos o recurso!
	}
}
 
//******* N-Escrever no início (overwrite)*******
void escreverNoInicio()
{
    string nome; //declaracao da variavel
    cout << "Introduza o nome: ";
    cin.ignore();
    getline(cin, nome);//recebe e guarda os dados na variavel
    ofstream fp("lista.txt", ofstream::out); //apontador para o ficheiro
    fp << nome << endl;  // Grava o novo nome
    fp.close();//fecha o recurso
}
 
 
//*******S - Substituir nome no ficheiro*******
void substituirNome()
{
    string antigo;//declaracao da variavel
    string novo;
    string s; 
    ifstream fp("lista.txt"); //apontador para o ficheiro
    ofstream fp2("temp.txt", ofstream::app); //Arquivo temporario para a nova lista
    
    cout << "Nome a substituir: ";
    cin.ignore();
    getline(cin,antigo);
    
    cout << "Novo nome: ";
    //cin.ignore();
    getline(cin >> ws, novo);//recebe e guarda os dados na variavel
   
    while(getline(fp,s)) //traz linha do ficheiro para a string local
    {
        if(antigo == s) 
        {
            fp2 << novo << "\n"; // Grava o novo nome
        }
        else 
        {
            fp2 << s << "\n"; // Mantem o nome original
        }
    }
     fp.close();//fecha o recurso
     fp2.close();//fecha o recurso
    remove("lista.txt");
    rename("temp.txt", "lista.txt");
   
}
 
//*******Z - Inicializar Menu******
void inicializarMenu()
{
    ofstream fp("lista.txt", ofstream::out); //apontador para o ficheiro
 
    fp << "Ana" << "\n";
    fp << "Bela Costa Silva" << "\n";
    fp << "Carlos Alberto Costa" << "\n";
    fp << "Carlos Serafim Ferreira" << "\n";
    fp << "Daniel Bastos Gomes" << "\n";
    fp << "Diogo Silva Ferraz" << "\n";
    fp << "Elvira Gomes Pendes" << "\n";
    fp << "Fernanda Maria Silva" << "\n";
    fp << "Fernando Gomes Barros" << "\n";
    fp << "Gilherme Alexandre Barros" << "\n";
    fp << "Hilda Fonseca Silva" << "\n";
    fp << "Jose Manuel Carvalho" << "\n";
    fp << "Joao Alberto Gomes" << "\n";
    fp << "Maria Silveria Bastos" << "\n";
    fp << "Anabela Bastos Torres" << "\n";
    fp << "Teodoro Armando Matos" << "\n";
    fp.close();//fecha o recurso
}
 
 
//*******J - Ajuda*******
void ajudaFicheiro()
{
    cout << "==========================================================" << endl;
    cout << "Este programa permite gerir um ficheiro de nomes!!!" << endl;
    cout << "Como principais funções: " << endl;
    cout << "Pode listar, inserir, procurar, substituir e contar nomes." << endl;
    cout << "==========================================================" << endl;
}
 
//*******D - Deletar ficheiro*******
void deletarFicheiro()
{
    if(remove("lista.txt") == 0) //remove o ficheiro
    {
        cout << "Ficheiro eliminado com sucesso!!! "; //informa ao utilizador
    }
    else 
    {
        cout << "Erro ao eliminar ficheiro!!!";
    }
}
 
//*******A - Acrescentar nome no fim*******
void acrescentarNoFim()
{
    string nome;//declaracao da variavel
    cout << "Introduza o nome: "; 
    cin.ignore();
    getline(cin, nome);//recebe e guarda os dados na variavel
    ofstream fp("lista.txt", ofstream::app);//apontador para o ficheiro
    fp << nome << "\n";
    fp.close();//fecha o fp
}
 
//*******P - Procurar nome no ficheiro*******
bool procurarNome(string nome)
{
  string s;//declaracao da variavel
  int idade;//declaracao da variavel
  bool encontrado = false; // variavel bool
  ifstream fp("lista.txt"); //apontador para o ficheiro

  while(getline(fp,s))//traz linha do ficheiro para a string local
   {
      if(s == nome)
      encontrado = true;
   }
    fp.close();//fecha o recurso
    return encontrado; //retorna o resultado
}
 
 
void procurarNomes()
{
    string nome; //declaracao do variavel
    cout << "Por favor, introduzir o nome a procurar: " << endl; //solicita a informacao ao utilizador
    cin.ignore();
    getline(cin,nome);//recebe e guarda os dados na variavel
    if(procurarNome(nome))
    {
        cout << "Nome encontrado!";
    }
    else
    {
        cout << "Desculpe !!!  nome não encontrado";
    }
}
 
//*******C - Contar nomes no ficheiro*******
int contarNomes()
{
    string s; //variavel
    int total = 0; //declacarao do contador
    ifstream fp("lista.txt"); //apontador para o ficheiro
    
    while(getline(fp,s))//Cada linha lida incrementa o contador
    {
        total++;
    }
    fp.close();
    cout << "====================" << endl;
    cout << "Total de nomes é: " << total << endl; //INFORMA O RESULTADO NO ECRA
    cout << "====================" <<endl;
    
    return(total);
}
 
//******* 1- Contar ocorrencia de certo nome*******
void contarOcorrencia()
{
    string nome;//declaracao da variavel
    string s;//declaracao da variavel
    int cont = 0; //declacarao do contador
    ifstream fp("lista.txt"); //apontador para o ficheiro
    
    cout << "Nome a contar : ";
    cin.ignore();
    getline(cin,nome);//recebe e guarda os dados na variavel
    
    while(getline(fp,s))//traz linha do ficheiro para a string local
    {
        if(s == nome)
        {
            cont++;
            
        }
    }fp.close();//fecha o recurso
}
 
//******* 2 - Inserir novo nome no inicio do ficheiro *******
void inserirNovoNome()
{
    string nome; //declaracao da variavel
    string s; //declaracao da variavel
    cout << "Introduzir nome: "; //solicita o nome ao utilizador
    cin.ignore(); //ignora os espaços brancos
    getline(cin,nome); //recebe e guarda os dados na variavel
    ofstream fp("temp.txt", ofstream::app); //Arquivo temporario para a nova lista
    ifstream fp2("lista.txt"); //apontador para o ficheiro

    fp << nome << "\n"; //escreve o nome no ficheiro
    
    while(getline(fp2,s)) //ciclo que recebe e guarda os dados na variavel s
    {
        fp << s << "\n"; // escreve no ficheiro
    }
    
    cout << "AdicIonado com sucesso !"; //informa o utilizador
    remove("lista.txt"); //remove o ficheiro
    rename("temp.txt", "lista.txt"); //renomeia o ficheiro
    fp.close(); //fecha o recurso
}

 
// EXERCICIOS COM A CLASSE OPERACAO ==================================
 
//******* 5 - Inicializar com nomes e respectivas idades*******
void inicializarNomeseIdades()
{
    string nome;//declaracao de variavel
    int idade;//declaracao de variavel
    ofstream fp("lista.txt"); //Abre o arquivo em modo de escrita
    
    //Grava os dados usando nome e idade
    fp << "Ana;20\n";
    fp << "Bela Costa Silva;18\n";
    fp << "Carlos Alberto Costa;45\n";
    fp << "Carlos Serafim Ferreira;30\n";
    fp << "Daniel Bastos Gomes;25\n";
    fp << "Diogo Silva Ferraz;15\n";
    fp << "Elvira Gomes Pendes;50\n";
    fp << "Fernanda Maria Silva;32\n";
    fp << "Fernando Gomes Barros;40\n";
    fp << "Gilherme Alexandre Barros;28\n";
    fp << "Hilda Fonseca Silva;45\n";
    fp << "Jose Manuel Carvalho;65\n";
    fp << "Joao Alberto Gomes;35\n";
    fp << "Maria Silveria Bastos 40\n";
    fp << "Anabela Bastos Torres;20\n";
    fp << "Teodoro Armando Matos;77\n";
    fp.close(); // Fecha o arquivo 
}
 
//******* 6- Contar certa substring em todos os nomes do ficheiro *******
void contarSubstring()
{
    string sub; //declaracao de variavel
    string linha; //declaracao de variavel
    int total = 0; //declaracao de variavel
    ifstream fp("lista.txt"); 
    
    cout << "Substring a procurar: ";
    cin.ignore();
    getline(cin,sub);
    
    while(getline(fp,linha)) //traz linha do ficheiro para a string local
    { // Verifica se a substring existe em qualquer lugar da linha
        if(linha.find(sub)!= string::npos)
        {
            total++;
        }
        
    }
    fp.close();//fecha o recurso
    cout << "Total de ocorrencias: " << total;
}
 
//****** 7- Listar nomes e idades (idades entre parenteses)*******
void listarNomesIdades()
{
    string nome;//declaracao de variavel
    string idade;//declaracao de variavel
    ifstream fp("lista.txt"); //apontador para o ficheiro
    
    while(getline(fp, nome, ';'))// Le tudo até encontrar o ;
    {
        if(getline(fp, idade)) //le o restante 
        {
                cout << nome  << " ( " << idade << " )" << endl; //Imprime o nome e a idade entre parenteses/
        }
    }
    fp.close();//fecha o recurso
}
 
//******* 8- Ler 2 nomes: se existirem informar o mais velhor *******
void informarMaisVelho()
{
    string n1, n2, linha,nome;
    int idade, i1 = -1,  i2 = -1; //  Inicializamos com -1 para saber se o nome foi encontrado
    ifstream fp("lista.txt"); //apontador para o ficheiro
    
    //Entrada de dados do usuario
    cout << "Primeiro nome: ";
    cin.ignore(); // limpa o buffer antes do getline
    getline(cin,n1);
    cout << "Segundo nome: ";
    getline(cin,n2);
    
    while(getline(fp,linha)) //Percorre o ficheiro para as idades de n1 e n2
    {
        size_t pos = linha.find(";"); //Encontra a posição do delimitador
        
        if(pos != string::npos) 
        {
            nome = linha.substr(0, pos); //Extrai o nome do inicio até o ; e idade apos o ;
            idade = stoi(linha.substr(pos + 1)); // stoi  converte a string da idade para inteiro
        }
        //Atribui idade se o nome corresponder ao que foi digitado
        if (nome == n1) i1 = idade;
        if (nome == n2) i2 = idade;
    }
    fp.close();//fecha o recurso
    
    if (i1 == -1 || i2 == -1) // Verifica a comparacao
    {
        cout << "Um ou ambos os nomes não existem. "; //informa resultado ao utilizador
    }
    else if(i1 > i2) //compara quem é o mais velho
    {
        cout << n1 << " é  mais velho/a." << endl; // informa ao utilizador
    }
    else if(i2 > i1) //compara quem é o mais velho
    {
        cout << n2 << " é mais velho/a. " << endl; // mostra o resultado
    }
    else
    {
        cout << "Ambos tem a mesma idade. " << endl; 
    }
}

 
 
//********* Funcao Main **********
int main()
{
   char op;
   do 
   {
       apresentarMenu();
       cout << "Selecionar opcao: ";
       cin >> op;
       switch(op)
       {
           //invocar as funcoes
           case 'L':
           listar();
           cout << endl;
           break;
           case 'N':
           escreverNoInicio();
           cout << endl;
           break;
           case 'S':
           substituirNome();
           cout << endl;
           break;
           case 'Z':
           inicializarMenu();
           cout << endl;
           break;
           case 'J':
           ajudaFicheiro();
           cout << endl;
           break;
           case 'D':
           deletarFicheiro();
           cout << endl;
           break;
           case 'A':
           acrescentarNoFim();
           cout << endl;
           break;
           case 'P':
           procurarNomes();
           cout << endl;
           break;
           case 'C':
           contarNomes();
           cout << endl;
           break;
           case '1':
           contarOcorrencia();
           cout << endl;
           break;
           case '2':
           inserirNovoNome();
           cout << endl;
           break;
           case '5':
           inicializarNomeseIdades();
           cout << endl;
           break;
           case '6':
           contarSubstring();
           cout << endl;
           break;
           case '7':
           listarNomesIdades();
           cout << endl;
           break;
           case '8':
           informarMaisVelho();
           cout << endl;
           break;

        }
   }while (op != '0');
}