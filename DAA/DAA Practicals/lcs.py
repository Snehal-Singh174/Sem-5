import numpy as np
ans=""
x=input("Enter the 1st string:")
y=input("Enter the 2nd string:")
m=len(x)
n=len(y)
b=np.zeros((m+1,n+1),dtype=str)
c=np.zeros((m+1,n+1),dtype=int)

def LCS_length(x,y):
   for i in range(1,m+1):
      for j in range(1,n+1):
         if(x[i-1]==y[j-1]):
            c[i][j]=c[i-1][j-1]+1
            b[i][j]="D"
         elif(c[i-1][j]>=c[i][j-1]):
         	c[i][j]=c[i-1][j]
         	b[i][j]="U"
         else:
         	c[i][j]=c[i][j-1]
         	b[i][j]="L"
i=m
j=n

def print_LCS(b,x,i,j):
	global ans
	if(i==0 or j==0):
		return
	if(b[i][j]=="D"):
		print_LCS(b,x,i-1,j-1)
		ans+=x[i-1]
	elif(b[i][j]=="U"):
		print_LCS(b,x,i-1,j)
	else:
		print_LCS(b,x,i,j-1)
LCS_length(x,y)
print_LCS(b,x,i,j)
   
print("Ans:"+str(ans))
