#ifdef lop2
    for (int j = 0; j < 2; j++) {
        #include "lop1.c"
    }
#else
    // إذا طفيت اللوب الثاني، بينط بملفك على طول للثالث (أو يطبع جملة)
    #include "lop1.c"
#endif
