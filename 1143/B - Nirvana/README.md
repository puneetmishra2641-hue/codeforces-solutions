<h2><a href="https://codeforces.com/contest/1143/problem/B" target="_blank" rel="noopener noreferrer">1143B — Nirvana</a></h2>

| | |
|---|---|
| **Difficulty** | 1200 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1143B](https://codeforces.com/contest/1143/problem/B) |

## Topics
`brute force` `math` `number theory`

---

## Problem Statement

<div class="header"><div class="title">B. Nirvana</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Kurt reaches nirvana when he finds the product of all the digits of some positive integer. Greater value of the product makes the nirvana deeper.</p><p>Help Kurt find the maximum possible product of digits among all integers from $$$1$$$ to $$$n$$$.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The only input line contains the integer $$$n$$$ ($$$1 \le n \le 2\cdot10^9$$$).</p></div><div class="output-specification"><div class="section-title">Output</div><p>Print the maximum product of digits among all integers from $$$1$$$ to $$$n$$$.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0018897258447096332" id="id0013625231107014624" class="input-output-copier">Copy</div></div><pre id="id0018897258447096332">390
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id007487635587654969" id="id008859343858384534" class="input-output-copier">Copy</div></div><pre id="id007487635587654969">216
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0012092112064440386" id="id004508970365220314" class="input-output-copier">Copy</div></div><pre id="id0012092112064440386">7
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id00442152931469171" id="id004174815601433838" class="input-output-copier">Copy</div></div><pre id="id00442152931469171">7
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id003474175095556913" id="id00960210885078055" class="input-output-copier">Copy</div></div><pre id="id003474175095556913">1000000000
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id002800763894256467" id="id005435875982739595" class="input-output-copier">Copy</div></div><pre id="id002800763894256467">387420489
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first example the maximum product is achieved for $$$389$$$ (the product of digits is $$$3\cdot8\cdot9=216$$$).</p><p>In the second example the maximum product is achieved for $$$7$$$ (the product of digits is $$$7$$$).</p><p>In the third example the maximum product is achieved for $$$999999999$$$ (the product of digits is $$$9^9=387420489$$$).</p></div>