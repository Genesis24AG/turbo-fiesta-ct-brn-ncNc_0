# -*- coding: UTF-8 -*-

import calendar
import time

print()
print(time.strftime("%Y %m %d %H %M %S",time.localtime()))
print()
cal = calendar.month(time.localtime().tm_year, time.localtime().tm_mon)
print(cal)
