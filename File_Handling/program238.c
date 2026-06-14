#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>

int main()
{
    char Fname[20] = {'\0'};
    int fd = 0,iRet = 0;
    char Buffer[50] = {'\0'};

    printf("Enter file name that you want to open :");
    scanf("%s",Fname);

    fd = open(Fname,O_RDONLY);      //Change   

    if(fd == -1)
    {
        printf("Unable to open File\n");
    }
    else
    {
        printf("File is successfully open with fd %d\n",fd);          
        iRet = read(fd,Buffer,11); 
        printf("%d bytes gets Read successfully\n",iRet);
        printf("Data from file is :%s\n",Buffer);

        close(fd);        //change

        fd = open(Fname,O_RDONLY);
        iRet = read(fd,Buffer,20); 
        printf("%d bytes gets Read successfully\n",iRet);
        printf("Data from file is :%s\n",Buffer);       
        close(fd);
    }

    return 0;
}







