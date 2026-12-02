<h2><a href="https://codeforces.com/contest/1140/problem/C" target="_blank" rel="noopener noreferrer">1140C — Playlist</a></h2>

| | |
|---|---|
| **Difficulty** | 1600 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1140C](https://codeforces.com/contest/1140/problem/C) |

## Topics
`brute force` `data structures` `sortings`

---

## Problem Statement

<div class="header"><div class="title">C. Playlist</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You have a playlist consisting of $$$n$$$ songs. The $$$i$$$-th song is characterized by two numbers $$$t_i$$$ and $$$b_i$$$ — its length and beauty respectively. The pleasure of listening to set of songs is equal to the total length of the songs in the set multiplied by the minimum beauty among them. For example, the pleasure of listening to a set of $$$3$$$ songs having lengths $$$[5, 7, 4]$$$ and beauty values $$$[11, 14, 6]$$$ is equal to $$$(5 + 7 + 4) \cdot 6 = 96$$$.</p><p>You need to choose <span class="tex-font-style-bf">at most</span> $$$k$$$ songs from your playlist, so the pleasure of listening to the set of these songs them is maximum possible.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains two integers $$$n$$$ and $$$k$$$ ($$$1 \le k \le n \le 3 \cdot 10^5$$$) – the number of songs in the playlist and the maximum number of songs you can choose, respectively.</p><p>Each of the next $$$n$$$ lines contains two integers $$$t_i$$$ and $$$b_i$$$ ($$$1 \le t_i, b_i \le 10^6$$$) — the length and beauty of $$$i$$$-th song.</p></div><div class="output-specification"><div class="section-title">Output</div><p>Print one integer — the maximum pleasure you can get.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id000884344803867132" id="id003951932097644627" class="input-output-copier">Copy</div></div><pre id="id000884344803867132">4 3
4 7
15 1
3 6
6 8
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id000003103850803762853" id="id006843827709569134" class="input-output-copier">Copy</div></div><pre id="id000003103850803762853">78
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id008836939628493347" id="id009252300508171358" class="input-output-copier">Copy</div></div><pre id="id008836939628493347">5 3
12 31
112 4
100 100
13 55
55 50
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id008499071149732152" id="id005976045909350125" class="input-output-copier">Copy</div></div><pre id="id008499071149732152">10000
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case we can choose songs $$${1, 3, 4}$$$, so the total pleasure is $$$(4 + 3 + 6) \cdot 6 = 78$$$.</p><p>In the second test case we can choose song $$$3$$$. The total pleasure will be equal to $$$100 \cdot 100 = 10000$$$.</p></div>