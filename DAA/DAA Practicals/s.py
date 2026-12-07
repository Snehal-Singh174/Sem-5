
def match(pat,txt):
	m=len(txt)
	n=len(pat)
	for i in range(m-n+1):
		j=0
		while(j<n):
			if(txt[i+j]!=pat[j]):
				break
			j+=1
		if(j==n):
			print("Pattern found at index",i)
txt=input("Enter Text \n")
pat=input("Enter Pattern \n")
match(pat,txt)
