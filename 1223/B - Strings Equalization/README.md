<h2><a href="https://codeforces.com/contest/1223/problem/B" target="_blank" rel="noopener noreferrer">1223B — Strings Equalization</a></h2>

| | |
|---|---|
| **Difficulty** | 1000 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1223B](https://codeforces.com/contest/1223/problem/B) |

## Topics
`strings`

---

## Problem Statement

<div class="header"><div class="title">B. Strings Equalization</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are given two strings of equal length $$$s$$$ and $$$t$$$ consisting of lowercase Latin letters. You may perform any number (possibly, zero) operations on these strings.</p><p>During each operation you choose two <span class="tex-font-style-bf">adjacent</span> characters in <span class="tex-font-style-bf">any</span> string and assign the value of the first character to the value of the second or vice versa.</p><p>For example, if $$$s$$$ is "<span class="tex-font-style-tt">acbc</span>" you can get the following strings in <span class="tex-font-style-bf">one</span> operation: </p><ul> <li> "<span class="tex-font-style-tt">aabc</span>" (if you perform $$$s_2 = s_1$$$); </li><li> "<span class="tex-font-style-tt">ccbc</span>" (if you perform $$$s_1 = s_2$$$); </li><li> "<span class="tex-font-style-tt">accc</span>" (if you perform $$$s_3 = s_2$$$ or $$$s_3 = s_4$$$); </li><li> "<span class="tex-font-style-tt">abbc</span>" (if you perform $$$s_2 = s_3$$$); </li><li> "<span class="tex-font-style-tt">acbb</span>" (if you perform $$$s_4 = s_3$$$); </li></ul><p>Note that you can also apply this operation to the string $$$t$$$.</p><p>Please determine whether it is possible to transform $$$s$$$ into $$$t$$$, applying the operation above any number of times.</p><p>Note that you have to answer $$$q$$$ independent queries.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains one integer $$$q$$$ ($$$1 \le q \le 100$$$) — the number of queries. Each query is represented by two consecutive lines.</p><p>The first line of each query contains the string $$$s$$$ ($$$1 \le |s| \le 100$$$) consisting of lowercase Latin letters.</p><p>The second line of each query contains the string $$$t$$$ ($$$1 \le |t| \leq 100$$$, $$$|t| = |s|$$$) consisting of lowercase Latin letters.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each query, print "<span class="tex-font-style-tt">YES</span>" if it is possible to make $$$s$$$ equal to $$$t$$$, and "<span class="tex-font-style-tt">NO</span>" otherwise.</p><p>You may print every letter in any case you want (so, for example, the strings "<span class="tex-font-style-tt">yEs</span>", "<span class="tex-font-style-tt">yes</span>", "<span class="tex-font-style-tt">Yes</span>", and "<span class="tex-font-style-tt">YES</span>" will all be recognized as positive answer).</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0048084362375229706" id="id00002228066554221364" class="input-output-copier">Copy</div></div><pre id="id0048084362375229706">3
xabb
aabx
technocup
technocup
a
z
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id008524266373172256" id="id009771849730140494" class="input-output-copier">Copy</div></div><pre id="id008524266373172256">YES
YES
NO
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first query, you can perform two operations $$$s_1 = s_2$$$ (after it $$$s$$$ turns into "<span class="tex-font-style-tt">aabb</span>") and $$$t_4 = t_3$$$ (after it $$$t$$$ turns into "<span class="tex-font-style-tt">aabb</span>"). </p><p>In the second query, the strings are equal initially, so the answer is "<span class="tex-font-style-tt">YES</span>".</p><p>In the third query, you can not make strings $$$s$$$ and $$$t$$$ equal. Therefore, the answer is "<span class="tex-font-style-tt">NO</span>".</p></div>