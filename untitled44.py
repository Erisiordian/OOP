# -*- coding: utf-8 -*-
"""
Created on Thu Nov 30 02:39:38 2023

@author: Administrator
"""



s1 = input()
s2 = input()

s_union = ''.join(sorted(set(s1) or set(s2))) 

s_intersection = ''.join(sorted(set(s1) and set(s2))) 

s_difference = ''.join(sorted(set(s1) - set(s2)))

print(s_union)

print(s_intersection)

print(s_difference)