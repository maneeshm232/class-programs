#include <stdio.h>
/*-----Function Declaretion-----*/
void read_matrix(int mat[50][50], int rows, int cols);
void print_matrix(int mat[50][50], int rows, int cols);
void compute_matrix(int a[50][50], int b[50][50], int c[50][50], int m, int n, int q);

/*--------Calling Function--------*/
int main(){
	int a[50][50], b[50][50], c[50][50];
	int m, n, p, q;
	
	printf("Enter the order of the Matrix A\n");
	scanf("%d%d", &m, &n);
	
	printf("Enter the order of the Matrix B\n");
	scanf("%d%d", &p, &q);
	
	if (n!=p)
		printf("Matrix multiplication is not possible\n");
	else{
		printf("Enter the elements of matrix A\n");
		read_matrix(a, m, n);				//function call: read A
		
		printf("Matrix A is displayed as\n");
		print_matrix(a, m, n);				//function call: print A
		
		printf("Enter the elements of matrix B\n");
		read_matrix(b, p, q);				//function call: read B
		
		printf("Matrix B is displayed as\n");
		print_matrix(b, p, q);				//function call: print B
		
		printf("\n Matrix Multiplication\n");
		compute_matrix(a, b, c, m, n, q);    // Function call: C=A+B
		
		printf("The Resultent Matrix \n");
		print_matrix(c, m, q);  		//Function Call: Print C
	}
	return 0;
}

/*------Function Defination------*/
//Reads the elements of any matrix used dor both A & B
void read_matrix(int mat[50][50], int rows, int cols){
	int i, j;
	for (i=0; i<rows; i++){
		for (j=0; j<cols; j++){
			scanf("%d", &mat[i][j]);
		}
	}
}

// Prints any matrix(used for A, B & result C)
void print_matrix(int mat[50][50], int rows, int cols){
	int i, j;
	for (i=0; i<rows; i++){
		for (j=0; j<cols; j++){
			printf("%d\t", mat[i][j]);
		}
		printf("\n");
	}
}

//Multiply A(m x n) & B(p x q) & stores the result in C(m x q)
void compute_matrix(int a[50][50], int b[50][50], int c[50][50], int m, int n, int q){
	int i, j, k;
	for(i=0; i<m; i++){
		for(j=0; j<q; j++){
			c[i][j]=0;
			for(k=0; k<n; k++){
				c[i][j]=c[i][j]+(a[i][k]*b[k][j]);
			}
		}
	}
}

