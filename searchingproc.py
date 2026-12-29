from ctypes import *

lib=cdll.LoadLibrary('/home/mamadreza/programming/projects/Tbasedictionary/libsearchH.so')


#defining some argument type for lib functions
#lib.freestr.argtypes = c_void_p
lib.searchHandler_new.argtype = None
lib.searchHandler_new.restype = c_void_p
lib.freestr.restype = None
lib.searchFor_word.argtype = c_char_p
lib.searchFor_word.restype = c_char_p

lib.getfromfile.argtype = c_void_p
lib.getfromfile.restype = c_char_p

class searchandler(object):
    def __init__(self):
        self.obj =  lib.searchHandler_new()
    def finddescription(self,word):
        word_description=lib.searchFor_word( self.obj , c_char_p(bytes(word,'utf-8')) )
        #return bytes( lib.searchFor_word( self.obj , c_char_p(bytes(word,'utf-8')) ) , 'utf-8' )
        print( word_description )
        #print(hex(word_description))
        #print(cast(word_description,c_char_p).value)
        return 12
    def free(ptr):
        lib.freestr( ptr )
    def testFea(self):
        print(lib.getfromfile(self.obj))




