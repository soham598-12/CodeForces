<h2><a href="https://codeforces.com/contest/1117/problem/B" target="_blank" rel="noopener noreferrer">1117B — Emotes</a></h2>

| | |
|---|---|
| **Difficulty** | 1000 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1117B](https://codeforces.com/contest/1117/problem/B) |

## Topics
`greedy` `math` `sortings`

---

## Problem Statement

<div class="header"><div class="title">B. Emotes</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>There are $$$n$$$ emotes in very popular digital collectible card game (the game is pretty famous so we won't say its name). The $$$i$$$-th emote increases the opponent's happiness by $$$a_i$$$ units (we all know that emotes in this game are used to make opponents happy).</p><p>You have time to use some emotes only $$$m$$$ times. You are allowed to use any emotion once, more than once, or not use it at all. The only restriction is that you <span class="tex-font-style-bf">cannot use the same emote more than $$$k$$$ times in a row</span> (otherwise the opponent will think that you're trolling him).</p><p><span class="tex-font-style-bf">Note that two emotes $$$i$$$ and $$$j$$$ ($$$i \ne j$$$) such that $$$a_i = a_j$$$ are considered different</span>.</p><p>You have to make your opponent as happy as possible. Find the maximum possible opponent's happiness.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line of the input contains three integers $$$n, m$$$ and $$$k$$$ ($$$2 \le n \le 2 \cdot 10^5$$$, $$$1 \le k \le m \le 2 \cdot 10^9$$$) — the number of emotes, the number of times you can use emotes and the maximum number of times you may use the same emote in a row.</p><p>The second line of the input contains $$$n$$$ integers $$$a_1, a_2, \dots, a_n$$$ ($$$1 \le a_i \le 10^9$$$), where $$$a_i$$$ is value of the happiness of the $$$i$$$-th emote.</p></div><div class="output-specification"><div class="section-title">Output</div><p>Print one integer — the maximum opponent's happiness if you use emotes in a way satisfying the problem statement.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id006883101634109932" id="id0018375496261608892" class="input-output-copier">Copy</div></div><pre id="id006883101634109932">6 9 2
1 3 3 7 4 2
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id006103955193990384" id="id008571428907755928" class="input-output-copier">Copy</div></div><pre id="id006103955193990384">54
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id004836647284824044" id="id008557585275660692" class="input-output-copier">Copy</div></div><pre id="id004836647284824044">3 1000000000 1
1000000000 987654321 1000000000
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0018691247221127683" id="id004906665034463451" class="input-output-copier">Copy</div></div><pre id="id0018691247221127683">1000000000000000000
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first example you may use emotes in the following sequence: $$$4, 4, 5, 4, 4, 5, 4, 4, 5$$$.</p></div>