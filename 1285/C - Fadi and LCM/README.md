<h2><a href="https://codeforces.com/contest/1285/problem/C" target="_blank" rel="noopener noreferrer">1285C — Fadi and LCM</a></h2>

| | |
|---|---|
| **Difficulty** | 1400 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1285C](https://codeforces.com/contest/1285/problem/C) |

## Topics
`brute force` `math` `number theory`

---

## Problem Statement

<div class="header"><div class="title">C. Fadi and LCM</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Today, Osama gave Fadi an integer $$$X$$$, and Fadi was wondering about the minimum possible value of $$$max(a, b)$$$ such that $$$LCM(a, b)$$$ equals $$$X$$$. Both $$$a$$$ and $$$b$$$ should be positive integers.</p><p>$$$LCM(a, b)$$$ is the smallest positive integer that is divisible by both $$$a$$$ and $$$b$$$. For example, $$$LCM(6, 8) = 24$$$, $$$LCM(4, 12) = 12$$$, $$$LCM(2, 3) = 6$$$.</p><p>Of course, Fadi immediately knew the answer. Can you be just like Fadi and find any such pair?</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first and only line contains an integer $$$X$$$ ($$$1 \le X \le 10^{12}$$$).</p></div><div class="output-specification"><div class="section-title">Output</div><p>Print two positive integers, $$$a$$$ and $$$b$$$, such that the value of $$$max(a, b)$$$ is minimum possible and $$$LCM(a, b)$$$ equals $$$X$$$. If there are several possible such pairs, you can print any.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0002529591899706729" id="id005911834814764694" class="input-output-copier">Copy</div></div><pre id="id0002529591899706729">2
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0017733131920514889" id="id0008395731211024748" class="input-output-copier">Copy</div></div><pre id="id0017733131920514889">1 2
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id008898163813755775" id="id008579683469026338" class="input-output-copier">Copy</div></div><pre id="id008898163813755775">6
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id00810896332635487" id="id003414828158334644" class="input-output-copier">Copy</div></div><pre id="id00810896332635487">2 3
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id009976382342262682" id="id0026228964993146286" class="input-output-copier">Copy</div></div><pre id="id009976382342262682">4
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id007084487448430378" id="id00001749522432897943" class="input-output-copier">Copy</div></div><pre id="id007084487448430378">1 4
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id005081281634816637" id="id00462693400631331" class="input-output-copier">Copy</div></div><pre id="id005081281634816637">1
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id009262138813033812" id="id00025585871746608202" class="input-output-copier">Copy</div></div><pre id="id009262138813033812">1 1
</pre></div></div></div>