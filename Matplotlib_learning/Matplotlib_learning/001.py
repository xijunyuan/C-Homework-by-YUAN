import numpy as np
import matplotlib.pyplot as plt

plt.figure(num=1)
plt.xlim(-1,2)
plt.ylim(0,3)
plt.yticks([0, 1, 2, 3],['$one$','$two$','$three$','$four$'])
#gca=get current axis
ax=plt.gca()
ax.spines['right'].set_color('none')
ax.spines['top'].set_visible(False)
ax.xaxis.set_ticks_position('bottom')
ax.yaxis.set_ticks_position('left')
ax.spines['bottom'].set_position(('data',0))
ax.spines['left'].set_position(('data',0))

plt.show()