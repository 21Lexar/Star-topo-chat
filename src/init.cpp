#include<iostream>
using namespace std;
#ifndef SIZE
#define SIZE 4
#endif

struct clientNode{
        serverNode *server;
};

struct serverNode{
        clientNode* nodes_list[SIZE];

        serverNode(){
                for(int i = 0; i < SIZE; i++){
                        nodes_list[i] = new clientNode;
                        nodes_list[i]->server = nullptr;
                }
        }
};

serverNode* init(serverNode* server){
        if(!server){
        serverNode* server = new serverNode;
        for(int i = 0; i < SIZE; i++){
                server->nodes_list[i]->server = server;
        }
        return server;
        }
}


