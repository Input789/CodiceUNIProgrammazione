#include <iostream>
#include <ctime>

using namespace std ;

const int length = 7;

struct btree {
    int val ;
    btree *ltree ;
    btree *rtree ;
};

typedef btree *pbtree;

struct stack {	
    pbtree val ;	
	stack *next ;
} ;	
typedef stack *pstack;

struct bgtree {
    int val;
    bgtree * s;
    bgtree * l; 
};
typedef bgtree *pbgtree;

pstack push(pstack q, pbtree t){	
	pstack tmp = new stack ;	
	tmp->val = t ;	
	tmp->next = q ;	
	return(tmp) ;
}

pstack pop(pstack q) {	
	if (q == NULL) return(NULL) ;	
	else { pstack tmp = q ;	
		q = q->next;	
		delete(tmp);	
		return(q); 
    }	
}	
pbtree top(pstack q) {	
	if (q == NULL) return(NULL) ;	
	else return(q->val);	
}

void visita_prefissa_it(pbtree t){
    if (t != NULL){
        pbtree tmp;
        pstack p;
        p = push(NULL, t);
        while (p != NULL){
            tmp = top(p);
            p = pop(p);
            cout<<tmp->val<<" ";
            if (tmp->rtree != NULL) p = push(p, tmp->rtree);
            if (tmp->ltree != NULL) p = push(p, tmp->ltree);

            //Come potresti avere lo stesso print degli altri print_tree?
        }

    }
}

int max_depth(pbtree t){
    //Profondità massima del cammino dell'albero partendo da root se esiste
    if (t == NULL) return 0;
    else if ((t->ltree == NULL) && (t->rtree == NULL)) return 0;
    else return (1 + max(max_depth(t->ltree), max_depth(t->rtree)));
}

int max_depth_generalizzato(pbgtree t){
    //Profondità massima del cammino dell'albero partendo da root se esiste ma generalizzato
    if (t == NULL) return 0;
    else if ((t->s == NULL) && (t->l == NULL)) return 0;
    else return (1 + max(max_depth_generalizzato(t->s), max_depth_generalizzato(t->l)));
}

int nodes_number(pbtree t){
    if (t == NULL) return 0;
    if ((t->ltree == NULL) && (t->rtree == NULL)) return 1;
    else return 1 + (nodes_number(t->ltree) + (nodes_number(t->rtree)));

}

bool is_in(pbtree t, int e){
    //if ((t == NULL) && (!is_in(t, e))) return false;
    if (t == NULL) return false;
    else if (t->val == e) return true;
    else{
        return (is_in(t->ltree, e) || is_in(t->rtree, e));
        
    }

}

bool is_in_2_righe(pbtree t, int e){
    if ((t == NULL) || (t->val == e)) return (t != NULL);
    else{
        return (is_in(t->ltree, e) || is_in(t->rtree, e));
        
    }

}

int max_value(pbtree t){
    if (t == NULL) return 0;
    else if ((t->ltree == NULL) && (t->rtree == NULL)) return t->val;
    else return max(t -> val, (max(max_value(t->ltree), max_value(t->rtree))));
}



void initialize(int A[], int l){
    srand( time(0) ) ;
    for (int i = 0; i<l ; i = i+1)
        A[i] = rand()%(3*l +1) ;
}

void print_array(int A[], int l){
    for (int i = 0; i < l ; i=i+1)
        cout << A[i] << '\t' ;
    cout << endl ;
}

pbtree initialize_tree(int A[], int left, int right){
    if (left > right) return NULL ;
    else {
        int m = (left+right)/2 ;
        pbtree tmp = new btree ;
        tmp->val = A[m] ;
        tmp->ltree = initialize_tree(A, left, m-1) ;
        tmp->rtree = initialize_tree(A, m+1, right) ;
        return(tmp) ;
    }
}

void print_tree(pbtree t){ // visita infissa sinistra
    if (t != NULL){
        print_tree(t->ltree) ;
        cout << t->val << '\t' ;
        print_tree(t->rtree) ;
    }
}

void print_prof(pbtree t, int conta){
    if (t != NULL){
        if (conta == 0) cout << t->val << '\t' ;
        else {
            print_prof(t->ltree, conta - 1) ;
            print_prof(t->rtree, conta - 1) ;
        }
    }
}

int mult_5(pbtree t){
    if (t == NULL) return(0) ;
    else if ((t->val)%5 == 0) 
        return(1 + mult_5(t->ltree) + mult_5(t->rtree)) ;
    else return(mult_5(t->ltree) + mult_5(t->rtree)) ;
}

int main(){
    int A[length] ;
    int cont = 0;
    bool value = false;
    int max = 0;
    initialize(A,length) ;
    pbtree t = initialize_tree(A, 0, length-1) ;
    print_array(A,length) ;
    print_tree(t) ;
    cout << endl ;
    print_prof(t, 3) ;
    cout << endl << mult_5(t) ;

    cout<<endl;
    visita_prefissa_it(t);

    cout<<endl;
    cont = nodes_number(t);
    cout<<cont;

    cout<<endl;
    int x = 0;
    cin>>x;
    value = is_in(t, x);
    cout<<value;

    cout<<endl;
    max=max_value(t);
    cout<<max;


    return(0) ;
}