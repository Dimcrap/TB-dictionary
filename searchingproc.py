from ctypes import *


lib=cdll.LoadLibrary('/home/mamadreza/programming/projects/Tbasedictionary/libsearchH.so')

class searchandler(object):
    def __init__(self):
        self.obj =  lib.searchHandler_new()
    def finddescription(self,word):
        word_description=lib.searhFor_word( self.obj , c_char_p(word) )




