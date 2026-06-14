#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>

#define BUFFER_SIZE 1024

int main()
{
    char Fname[20] = {'\0'};
    int fd = 0,iRet = 0,iCnt = 0,iCapCount = 0;
    char Buffer[BUFFER_SIZE] = {'\0'};

    printf("Enter file name that you want to open :");
    scanf("%s",Fname);

    fd = open(Fname,O_RDONLY);         

    if(fd == -1)
    {
        printf("Unable to open File\n");     //printf() function call internally call write system call
    }
    else
    {
        printf("File is successfully open with fd %d\n",fd); 
        
        while((iRet = read(fd,Buffer,BUFFER_SIZE)) != 0)
        {
            for(iCnt = 0;iCnt < iRet; iCnt++)
            {
                if((Buffer[iCnt] >= 'A') && (Buffer[iCnt] <= 'Z'))
                {
                    iCapCount++;
                }
                
            }
            memset(Buffer,'\0',BUFFER_SIZE);
        }
        printf("Number of capital character are :%d\n",iCapCount);
        close(fd);
    }

    return 0;
}











