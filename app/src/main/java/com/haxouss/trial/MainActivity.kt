package com.haxouss.trial

import android.os.Bundle
import android.widget.Switch
import androidx.appcompat.app.AppCompatActivity

class MainActivity : AppCompatActivity() {
    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)
        setContentView(R.layout.activity_main)

        val swAimbot = findViewById<Switch>(R.id.swAimbot)
        val swEsp = findViewById<Switch>(R.id.swEsp)

        swAimbot.setOnCheckedChangeListener { _, isChecked ->
            NativeLib.setAimbot(isChecked)
        }

        swEsp.setOnCheckedChangeListener { _, isChecked ->
            NativeLib.setESP(isChecked)
        }
    }
}
