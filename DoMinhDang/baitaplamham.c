#include <stdio.h>
#include <string.h>
  // hàm strlen
    int  Checklength(const char string[]) {
    	int length = 0;
       while (string[length] != '\0') {
       	length++;
	   }
	   return length;
  }
    
    //hàm strcpy
    void Copystring(char string2[],const char string[]) {
    	int i = 0;
    	while (string[i] != '\0') {
    		string2[i] = string[i];
    		i++;
		}
		string2[i] = '\0';
	}
	//hàm strcmp
	int Comparestring(const char string[], char string2[]) {
		int i = 0;
		while (string[i] != '\0'||string2[i] != '\0') {
			if (string[i] < string2[i]) {
				return -1;
			}else if (string[i] > string2[i]) {
				return 1;
			}
			i++;
		}
		return 0;
	}  
	
	void Concatenation(char string[], const char string2[]) {
    int i = 0; 
    int j = 0; 

    
    while (string[i] != '\0') {
        i++;
    }


    while (string2[j] != '\0') {
        string[i] = string2[j];
        i++;
        j++;
    }


    string[i] = '\0';
}
  // hàm strchar
  char *my_strchr(const char *string, int c) {
    while (*string != '\0') {
        if (*string == (char)c) {
            return (char *)string;
        }
        string++;
    }

    if (c == '\0') {
        return (char *)string;
    }

    return 0;   
}
  int main () {
  	char string[100];
  	char find;
  	printf("Enter your string:");
  	fgets (string,sizeof(string),stdin);
  	string[strcspn(string,"\n")] = '\0';
  	printf("String is: %s\n",string);
  	
  	char string2[100];
  	printf("Enter your string:");
  	fgets (string2,sizeof(string2),stdin);
  	string2[strcspn(string2,"\n")] = '\0';
  	printf("String is 2: %s\n",string2);
  	 
  	 //check length
  	printf("Length of string is: %d\n",Checklength(string));
  	
  	//compare
  	printf("String after compare is:%d\n",Comparestring(string,string2));

    //Concatenation
    Concatenation(string,string2);
    printf("String after concatenation is:%s\n",string);
  	
  	//copy
  	Copystring(string2,string);
  	printf("Copy string : %s\n",string2);
  	
  	//find
  	printf("Enter character you want to find:");
  	scanf("%c",&find);
  	char *pos = my_strchr(string, find);

    if (pos != 0) {
        printf("Tim thay '%c' tai vi tri: \"%s\"\n", find, pos);
    } else {
        printf("Khong tim thay '%c' trong chuoi.\n", find);
    }

  	return 0;
  }
