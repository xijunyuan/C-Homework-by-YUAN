#coding:gbk
import array
import numpy as np
import matplotlib.pyplot as plt

x=np.linspace(-1,1,50)
y1=x**x
y2=2*x+1
plt.figure(num=1,figsize=(8,5))
plt.plot(x,y1)

plt.figure(num=2)
plt.plot(x,y2)
plt.title("the vision of the function")
plt.plot([1,2,3,4],[1,4,9,16],'ko:')

plt.figure(num=3)
plt.title("multi-vision sketcher")
epsilon=np.linspace(0,10,100)
y3=np.sin(epsilon)
plt.plot(epsilon,y3,
         color='red',
         linewidth=1,
         linestyle=':',
         marker='o',
         markersize=2,
         markerfacecolor='blue',
         markeredgecolor='black',
         markeredgewidth=1,
         label='sin(x)')
plt.legend()
plt.show()
help()
