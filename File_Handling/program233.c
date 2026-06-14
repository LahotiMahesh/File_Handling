#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>

int main()
{
    char Fname[20] = {'\0'};
    int fd = 0,iRet = 0;
    char Buffer[] = "India is my country";

    printf("Enter file name that you want to open :");
    scanf("%s",Fname);

    fd = open(Fname,O_RDWR | O_APPEND);      //Change   

    if(fd == -1)
    {
        printf("Unable to open File\n");
    }
    else
    {
        printf("File is successfully open with fd %d",fd);  
         
        iRet = write(fd,Buffer,strlen(Buffer)); 

        printf("%d bytes get written successfully\n",iRet);

        close(fd);
    }

    return 0;
}




