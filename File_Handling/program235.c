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

    fd = open(Fname,O_CREAT | O_WRONLY | O_APPEND);      //Change   

    if(fd == -1)
    {
        printf("Unable to open File\n");
    }
    else
    {
        printf("File is successfully open with fd %d\n",fd);  
         
        iRet = write(fd,Buffer,strlen(Buffer)); 

        printf("%d bytes get written successfully\n",iRet);

        close(fd);
    }

    return 0;
}


// #stdio.h -- #define O_WRONLY -- 5 -- 1011
// #stdio.h -- #define O_RDONLY -- 4 -- 1011
//                                      1111 --kernel




