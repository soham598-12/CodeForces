<h2><a href="https://codeforces.com/contest/1077/problem/B" target="_blank" rel="noopener noreferrer">1077B — Disturbed People</a></h2>

| | |
|---|---|
| **Difficulty** | 1000 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1077B](https://codeforces.com/contest/1077/problem/B) |

## Topics
`greedy`

---

## Problem Statement

<div class="header"><div class="title">B. Disturbed People</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>There is a house with $$$n$$$ flats situated on the main street of Berlatov. Vova is watching this house every night. The house can be represented as an array of $$$n$$$ integer numbers $$$a_1, a_2, \dots, a_n$$$, where $$$a_i = 1$$$ if in the $$$i$$$-th flat the light is on and $$$a_i = 0$$$ otherwise.</p><p>Vova thinks that people in the $$$i$$$-th flats are disturbed and cannot sleep if and only if $$$1  \lt  i  \lt  n$$$ and $$$a_{i - 1} = a_{i + 1} = 1$$$ and $$$a_i = 0$$$.</p><p>Vova is concerned by the following question: what is the minimum number $$$k$$$ such that if people from exactly $$$k$$$ pairwise distinct flats will turn off the lights then nobody will be disturbed? Your task is to find this number $$$k$$$.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line of the input contains one integer $$$n$$$ ($$$3 \le n \le 100$$$) — the number of flats in the house.</p><p>The second line of the input contains $$$n$$$ integers $$$a_1, a_2, \dots, a_n$$$ ($$$a_i \in \{0, 1\}$$$), where $$$a_i$$$ is the state of light in the $$$i$$$-th flat.</p></div><div class="output-specification"><div class="section-title">Output</div><p>Print only one integer — the minimum number $$$k$$$ such that if people from exactly $$$k$$$ pairwise distinct flats will turn off the light then nobody will be disturbed.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id006838357765116105" id="id00708238021287809" class="input-output-copier">Copy</div></div><pre id="id006838357765116105">10
1 1 0 1 1 0 1 0 1 0
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id003213682652549734" id="id004777948951490255" class="input-output-copier">Copy</div></div><pre id="id003213682652549734">2
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id008072950540053986" id="id0036243701235544645" class="input-output-copier">Copy</div></div><pre id="id008072950540053986">5
1 1 0 0 0
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id008037777548153616" id="id002751853366066306" class="input-output-copier">Copy</div></div><pre id="id008037777548153616">0
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id009759191245316252" id="id008632067740501473" class="input-output-copier">Copy</div></div><pre id="id009759191245316252">4
1 1 1 1
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id008627934678363379" id="id002501165439311466" class="input-output-copier">Copy</div></div><pre id="id008627934678363379">0
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first example people from flats $$$2$$$ and $$$7$$$ or $$$4$$$ and $$$7$$$ can turn off the light and nobody will be disturbed. It can be shown that there is no better answer in this example.</p><p>There are no disturbed people in second and third examples.</p></div>