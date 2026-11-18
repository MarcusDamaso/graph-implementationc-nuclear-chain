
#include <iostream>
#include <list>
#include <vector>
#include<string>

using namespace std;

class Aresta {

public:
  int verticedestID;
  int peso_aresta;

  Aresta() {}
  Aresta(int vd, int p) {
    verticedestID = vd;
    peso_aresta = p;
  }
  void setdestvertice(int n) { verticedestID = n; }
  void setpesoaresta(int n) { peso_aresta = n; }
  int getdestvertice() { return verticedestID; }
  int getpesoaresta() { return peso_aresta; }
};

class Vertice {

public:
  int verticeID;
  string nome_vertice;

  list<Aresta> lista_arestas;

  Vertice(){

  };
  Vertice(int n, string s) {
    verticeID = n;
    nome_vertice = s;
  }
  void setverticeid(int n) { verticeID = n; }
  void setverticenome(string s) { nome_vertice = s; }
  int getverticeid() { return verticeID; }
  string getnomevertice() { return nome_vertice; }

  list<Aresta> getlistaresta() { return lista_arestas; }
  
  void printlista_arestas() {
    for (auto i = lista_arestas.begin(); i != lista_arestas.end(); i++) {
      cout << "[" << i ->getdestvertice() << "peso: " << i->getpesoaresta();
    }
    cout << "NULL" << endl;
  }    
};

class Grafo {
public:
  vector<Vertice> vertices;
  

  void adiciona_vertice(Vertice novo_vertice){
    // verificar se o vertice ja esta no vetor de vertices do grafo utilizando o
    // id
    bool verifica = checkverticeID(novo_vertice.getverticeid());
    if (verifica == true) {
      cout << "O vertice ja existe" << endl;
    }
    vertices.push_back(novo_vertice);
  }
  Vertice getverticebyID(int id) {
    return vertices.at(id);
  }    
  bool checkverticeID(int id) {
    bool flag = false;
    for (int i = 0; i < vertices.size(); i++) {
      if (id == vertices.at(i).getverticeid()) {
	return true;
      }
    }
    return flag;
  }
  void printgrafo() {
    for (int i = 0; i < vertices.size(); i++) {
      cout << vertices.at(i).getverticeid() << "\n";
      cout << vertices.at(i).getnomevertice() << "\n";
      }
  }

  bool verificaseexistearesta(int dovertice, int paraovertice) {//funcionando
    Vertice v = getverticebyID(dovertice);
    list<Aresta> e;
    e = v.getlistaresta ();
    bool flag = false;
    for (auto i = e.begin(); i != e.end(); i++) {
      if (i-> getdestvertice() == paraovertice) {
        flag = true;
	return flag;
	break;
      }
    }
    return flag;
  }

     
  void addEdgebyID(int dovertice, int paraovertice, int p) {
    if (checkverticeID(dovertice) && checkverticeID(paraovertice) == true) {
      if (verificaseexistearesta(dovertice, paraovertice) == false) {
        for (int i = 0; i < vertices.size(); i++) {
          if (vertices.at(i).getverticeid() == dovertice) {
            Aresta e  (paraovertice, p);
	    vertices.at(i).lista_arestas.push_back(e);
          } else if (vertices.at(i).getverticeid() == paraovertice) {
            Aresta e  (dovertice, p);
	    vertices.at(i).lista_arestas.push_back(e);
	  }            
	}          

      }        
    }
}

};




int main() {

  Grafo g;
  Vertice v1;
  Vertice v2;
  v1.setverticeid(1);
  v2.setverticeid(2);
  v1.setverticenome("sss");
  
  
  g.adiciona_vertice(v1);
  g.adiciona_vertice(v2);
  cout << g.verificaseexistearesta(1,2);
  
  

}  
