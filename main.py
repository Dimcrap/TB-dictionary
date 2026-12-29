import searchingproc as searcher
from ctypes import *


shandler=searcher.searchandler()


describ=c_char_p()
#describ = bytes( shandler.finddescription( "small" )  , 'utf-8' )
describ = shandler.finddescription( "small" )

shandler.testFea()


print(describ)
shandler.free(describ)
