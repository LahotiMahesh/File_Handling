#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>

int main()
{
    char Fname[20] = {'\0'};
    int fd = 0,iRet = 0;
    char Buffer[10] = {'\0'};

    printf("Enter file name that you want to open :");
    scanf("%s",Fname);

    fd = open(Fname,O_RDONLY);      //Change   

    if(fd == -1)
    {
        printf("Unable to open File\n");     //printf() function call internally call write system call
    }
    else
    {
        printf("File is successfully open with fd %d\n",fd); 
        
        while((iRet = read(fd,Buffer,10) != 0))
        {
            printf("%s",Buffer);      //stack frame problem in this code
            memset(Buffer,'\0',10);
        }
    }

    return 0;
}







