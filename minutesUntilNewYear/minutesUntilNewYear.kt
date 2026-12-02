package com.example

fun main() {
    var t: Int = readLine()!!.toInt()
    while (t-- > 0) {
        val (h, m) = readLine()!!.split(" ").map { it.toInt() }
        val minutesUntilNewYear = (23 - h) * 60 + (60 - m)
        println(minutesUntilNewYear)
    }
}