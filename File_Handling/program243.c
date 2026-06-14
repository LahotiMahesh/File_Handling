#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>

int main()
{
    char Fname[20] = {'\0'};
    int fd = 0,iRet = 0;
    char Buffer[1024] = {'\0'};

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
        
        while((iRet = read(fd,Buffer,sizeof(Buffer))) != 0)
        {
            // printf("%s",Buffer);
            write(1,Buffer,iRet);
            memset(Buffer,'\0',sizeof(Buffer));
        }
        close(fd);
    }

    return 0;
}

//Modern os by archut godbole
//os by tannin bumbs










