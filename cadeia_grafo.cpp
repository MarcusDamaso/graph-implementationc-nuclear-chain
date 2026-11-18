#include <iostream>
#include <vector>
#include <list>
#include <iterator>


using namespace std;


class Edge {

  public:
   int DestinationVertexID;
   int weight;
   Edge() {
     }
   
   Edge(int destVID, int w) {
     DestinationVertexID = destVID;
     weight = w;
   }
   void setEdgeValues(int destVID, int w) {
     DestinationVertexID = destVID;
     weight = w;
   }

   void setWeight(int w) {
     weight = w;
     }
   int getDestinationVertexID() {
     return DestinationVertexID;
     }
   int getWeight() {
     return weight;
   }
};

class Vertex {

public:
  int state_id;
  string state_name;


  list<Edge> edgeList;

  Vertex() {
    state_id = 0;
    state_name = "";
  }
  Vertex(int id, string sname) {
    state_id = id;
    state_name = sname;
  }
  int getStateID() {
    return state_id;
    }
  string getStateName() {
    return state_name;
    }
  void setId(int id) {
    state_id = id;
    }
  void setStateName(string sname) {
    state_name = sname;
    }

  list<Edge> getEdgeList() { return edgeList; }
  void printEdgeList() {
   
   for (auto it = edgeList.begin(); it != edgeList.end(); ++it) {
      
      cout << "[" << it->getDestinationVertexID() << ", w:" << it->getWeight() << "]-->";
   }
   
   cout << "NULL" << endl;
}
  

} ; 

  class Graph {
  public:
    vector<Vertex> vertices;
    void addVertex(Vertex newVertex) {
      bool check = checkID(newVertex.getStateID());
      if (check == true) {
	cout << "Vertex with this ID already exist" << endl;
      } else {
        vertices.push_back(newVertex);
	
      }        
    }
    bool checkID(int vid) {
      bool flag = false;
      for (int i = 0; i < vertices.size(); i++) {
        if (vertices.at(i).getStateID() == vid) {//arr[0] = vertices.at(0)
	  return true;
	}
      }
      return flag;
    }

  void printGraph() {
    for (int i = 0; i < vertices.size(); i++) {
      Vertex temp;
      temp = vertices.at(i);
      cout << temp.getStateName() << " (" << temp.getStateID() << ")-->";
      temp.printEdgeList ();
      
    }
  }
  };  

  int main(){

    Graph g;
    Vertex v1,v2;
    int id1;
    string sname;
    v1.setId(1);
    v1.setStateName("Po212");
    v2.setId(2);
    v2.setStateName("Th292");
    g.addVertex(v1);
    g.addVertex(v2);
    g.printGraph();

  }    
