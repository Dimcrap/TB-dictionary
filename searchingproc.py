from ctypes import *


lib=cdll.LoadLibrary('/home/mamadreza/programming/projects/Tbasedictionary/libsearchH.so')


#defining some argument type for lib functions
lib.freestr.argtypes = c_char_p
lib.freestr.restype = None

class searchandler(object):
    def __init__(self):
        self.obj =  lib.searchHandler_new()
    def finddescription(self,word):
        #word_description=
        return bytes( lib.searchFor_word( self.obj , c_char_p(bytes(word,'utf-8')) ) , 'utf-8' )




