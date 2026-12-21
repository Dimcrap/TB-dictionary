from ctypes import *


lib=cdll.LoadLibrary('/home/mamadreza/programming/ .   .   .')

class searchandler(object):
    def __init__(self):
        self.obj =  lib.searchHandler_new()


