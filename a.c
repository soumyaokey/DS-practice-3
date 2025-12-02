#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

int main(){

    struct Node *start = NULL;
    struct Node *end = NULL;
    struct Node *new_node = NULL;
    struct Node *tmp = NULL;

    int inp, inp_data,count =0,i;}

    while (1){
        printf ("\nPress 1 to insert a node, 2 to display the list, 3 to exit: ");
        scanf ("%d", &inp);

        printf ("\n");
        scanf ("%d", &inp_data){

             case 1:
        printf ("enter a number:");
        scanf ("%d", &inp_data);


        new_node = (struct Node*) malloc (sizeof (struct Node));
        new_node->data = inp_data;

        if (start == NULL){
            start = new_node;
           
        }
        else {
            end->next = new_node;
            
        }
        new_node->next = NULL;
        end = new_node;
        count++;

        break;

        case 2;
        if (start == NULL){
            tmp = start;
            do {
                printf ("%d -> ", tmp->data);
                tmp = tmp->next;
            } while (tmp != NULL);
        }else {
            printf ("the circular singly linked list is empty\n");

            break;

            case 0;
            default:
            exit (0);
        }
        printf ("\n\n########################################\n");
    }
    return 0;
}
