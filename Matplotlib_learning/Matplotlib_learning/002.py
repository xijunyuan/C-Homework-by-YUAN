#coding gbk
import numpy as np
import matplotlib.pyplot as plt

x=np.linspace(-5,5,50)
y=x**2
plt.figure(num=1)
plt.title('vision of x^2')
plt.plot(x,y,
         color='red',
         linewidth=2,
         linestyle='-',
         markerfacecolor='blue',
         markeredgecolor='yelow',
         markersize=2,
         label='y=x²')
plt.legend(loc='best')
#gca=get current axis
ax=plt.gca()
ax.spines['right'].set_color('none')
ax.spines['top'].set_color('none')
ax.spines['bottom'].set_position(('data',0))
ax.spines['left'].set_position(('data',0))
plt.xlim(-5,5)
plt.ylim(-25,26)
plt.xticks(np.arange(-5,6,1))
plt.yticks(np.arange(-25,26,5))

plt.show()
