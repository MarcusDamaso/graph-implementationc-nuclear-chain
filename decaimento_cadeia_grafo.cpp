

#include <iostream>
#include <list>
#include <vector>
#include<string>

using namespace std;

class Aresta {

public:
  int verticedestID;
  double peso_aresta;
  //string tipo_decaimento;

  Aresta() {}
  Aresta(int vd, double p) {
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
  double meia_vida_seg;
  double  lambda_total;

  list<Aresta> lista_arestas;

  Vertice(){

  };
  Vertice(int n, string s,double c) {
    verticeID = n;
    nome_vertice = s;
    lambda_total = c;
  }
  void setverticeid(int n) { verticeID = n; }
  void setverticenome(string s) { nome_vertice = s; }
  int getverticeid() { return verticeID; }
  string getnomevertice() { return nome_vertice; }
  void setlambda_total(double  c) { lambda_total = c; }
  double  getlambdatotal(){return lambda_total;} 
  list<Aresta> getlistaresta() { return lista_arestas; }
  
  void printlista_arestas() {
    for (auto i = lista_arestas.begin(); i != lista_arestas.end(); i++) {
      cout << "-> [" << i->getdestvertice() << ", "
           << "," << i-> getpesoaresta() << "]";
      cout << endl;
    }
    // cout << "NULL" << endl;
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
  /*void printgrafo() {
    for (int i = 0; i < vertices.size(); i++) {
      cout << vertices.at(i).getverticeid() << "\n";
      cout << vertices.at(i).getnomevertice() << "\n";
      }
      }**/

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



  void printgrafo()
  {
  for (int i = 0; i < vertices.size(); i++) {
    Vertice temp;
    temp = vertices.at(i);
    cout << temp.getnomevertice() << " " << temp.getverticeid() << " -->";
    temp.printlista_arestas();
  }
}

};




int main() {

  Grafo g;
  Vertice v1;
  Vertice v2;
  Vertice v3;
  Vertice v4;
  Vertice v5;
  Vertice v6;
  
  v1.setverticeid(1);
  v2.setverticeid(2);
  v3.setverticeid(3);
  v4.setverticeid(4);
  v5.setverticeid(5);
  v6.setverticeid(6);

  
  v1.setlambda_total(1.809e-5);
  v2.setlambda_total(6.8571e-5);
  v3.setlambda_total(1.2222e-4);
  v4.setlambda_total(3.7840e-3);
  v5.setlambda_total(2.3544e6);
  v6.setlambda_total(0);
  
  
  v1.setverticenome("Pb-212");
  v2.setverticenome("Bi-212alfa");
  v3.setverticenome("Bi-212Beta");
  v4.setverticenome("Ti-208");
  v5.setverticenome("Po-212");
  v6.setverticenome("Pb-208");
  
  
  g.adiciona_vertice(v1);
  g.adiciona_vertice(v2);
  g.adiciona_vertice(v3);
  g.adiciona_vertice(v4);
  g.adiciona_vertice(v5);
  g.adiciona_vertice(v6);

  
  g.addEdgebyID(1, 2, 1);
  g.addEdgebyID(1,3,1);
  g.addEdgebyID(2, 4,0.35 );
  g.addEdgebyID(3, 5, 0.65);
  g.addEdgebyID(4, 6, 1);
  g.addEdgebyID(5,6,1);
  g.printgrafo();
  
  

}  
