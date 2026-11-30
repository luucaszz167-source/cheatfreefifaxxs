package com.haxouss.trial

object NativeLib {
    init {
        System.loadLibrary("haxouss")
    }

    external fun setAimbot(enable: Boolean)
    external fun setESP(enable: Boolean)
}
