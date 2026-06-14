#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

int main()
{
    char Fname[20] = {'\0'};
    int fd = 0;

    printf("Enter file name that you want to open :");
    scanf("%s",Fname);

    fd = open(Fname,O_RDWR);

    if(fd == -1)
    {
        printf("Unable to open File\n");
    }
    else
    {
        printf("File is successfully open with fd %d",fd);    //First 3 space are occupied by stdin,stdout,stderr
    }
    close(fd);

    return 0;
}


//sequence
//fopen()  -- Application Programmer -- Library Function
//open()   -- System Programmer      -- System call
//open algorithm -- Assembly language
//kernel 
//Hardware(HDD)