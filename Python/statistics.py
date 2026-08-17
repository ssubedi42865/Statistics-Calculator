class StatisticsCalculator:
    def __init__(self,n): self.numbers=n
    def mean(self): return sum(self.numbers)/len(self.numbers)
    def median(self):
        s=sorted(self.numbers);n=len(s)
        return (s[n//2-1]+s[n//2])/2 if n%2==0 else s[n//2]
    def mode(self):
        f={}
        for x in self.numbers:f[x]=f.get(x,0)+1
        m=max(f.values());return [k for k,v in f.items() if v==m]
nums=[2,5,7,5,8,9,5,10,4]
sc=StatisticsCalculator(nums)
print("Mean:",sc.mean());print("Median:",sc.median());print("Mode:",sc.mode())