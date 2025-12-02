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
struct Node *tmp2 = NULL;
    int flag =0;
    int inp, inp_data,count =0,i;}

    while (1){
        printf ("\nPress 1 to add a new record\
            \n 2 to show all records\
            \n3 to show size\
            \n4 to check if empty\
            \n5 to search for a record\
            \n6 to delete a record\
            \n0 to exit\n");
        scanf ("%d", &inp);

        printf ("\n");
        scanf ("%d", &inp_data);}

        case 1:
        printf ("enter a number:");
        scanf ("%d", &inp_data);

        new_node = (struct Node*) malloc (sizeof (struct Node));
        new_node->data = inp_data;

        if (start == NULL){
            start = new_node;
           
        }else {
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

            case 3;
            printf ("the size of the circular singly linked list is: %d\n", count);
            break;

            case 4;
            printf ("the circular singly linked list is %sempty\n", start == NULL ? "" : "not ");
            break;

            case 5;
            flag =0;
             if (start == NULL){
                printf ("enter a number to search: ");
                scanf ("%d", &inp_data);

                tmp = start;
                do {
                    if (tmp->data == inp_data){
                        printf ("number %d found in the circular singly linked list\n", inp_data);
                        flag = 1;
                        break;
                    }
                    tmp = tmp->next;
                } while (tmp != NULL);

            if (!flag){
                printf ("number %d not found in the circular singly linked list\n", inp_data);
            }
            break;

            case 6;
            flag =0;
                if (start == NULL){
                    printf ("enter a number to delete: ");
                    scanf ("%d", &inp_data);
    
                    struct Node *prev = NULL;
                    tmp = start;
                    do {
                        if (tmp->data == inp_data){
                            if (tmp==start){
                                if (start == end){
                                    start = NULL;
                                    end = NULL;
                                } else {
                                    start = start->next;
                                    end->next = start;
                                }
                                else if (tmp == end){
                                   tmp2->next = start;
                                   end = tmp2;
                                } else {
                                    tmp2->next = tmp->next;
                                }
                                count--;
                                flag = 1;
                                free (tmp);
                                printf ("the key record: %d is deleted...", inp_data);
                                break;
                            }
                            tmp2 = tmp;
                            tmp = tmp->next;
                        } while (tmp != NULL);

                        if(!flag)
                        printf ("the deletion key record: %d is not found...", inp_data);
                    }else {
                        printf ("the circular singly linked list is empty\n");
                    }
                    break;

            
            case 0;
            default:
            exit (0);
        }
        printf ("\n\n########################################\n");
    }
    return 0;
}