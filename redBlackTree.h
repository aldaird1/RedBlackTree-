#ifndef REDBLACKTREE_H
#define REDBLACKTREE_H

typedef enum color {ROJO, NEGRO} color;

typedef struct RBNode {
    int m_data; 
    enum color m_color;
    struct RBNode* m_parent;
    struct RBNode* m_left;
    struct RBNode* m_right;
}RBNode;

//================= DECLARACIONES DE LAS FUNCIONES ====================//
RBNode* newNode (int);

//================ DEFINICIONES DE LAS FUNCIONES =================//
RBNode* newNode (int data) {
    RBNode* nuevo = malloc (sizeof (RBNode));
    nuevo->m_left = NULL; 
    nuevo->m_right = NULL; 
    nuevo->m_parent = NULL;
    nuevo->m_color = ROJO;
    nuevo->m_data = data;

    return nuevo;
}

#endif

