<h2><a href="https://codeforces.com/contest/1932/problem/E" target="_blank" rel="noopener noreferrer">1932E — Final Countdown</a></h2>

| | |
|---|---|
| **Difficulty** | 1600 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1932E](https://codeforces.com/contest/1932/problem/E) |

## Topics
`implementation` `math` `number theory`

---

## Problem Statement

<div class="header"><div class="title">E. Final Countdown</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>512 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are in a nuclear laboratory that is about to explode and destroy the Earth. You must save the Earth before the final countdown reaches zero. </p><p>The countdown consists of $$$n$$$ ($$$1 \le n \le 4 \cdot 10^5$$$) mechanical indicators, each showing one decimal digit. You noticed that when the countdown changes its state from $$$x$$$ to $$$x-1$$$, it doesn't happen in one move. Instead, each change of a single digit takes one second. </p><p>So, for example, if the countdown shows <span class="tex-font-style-tt">42</span>, then it will change to <span class="tex-font-style-tt">41</span> in one second, because only one digit is changed, but if the countdown shows <span class="tex-font-style-tt">2300</span>, then it will change to <span class="tex-font-style-tt">2299</span> in three seconds, because the three last digits are changed.</p><p>Find out how much time is left before the countdown reaches zero.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line of input contains a single integer $$$t$$$ ($$$1 \le t \le 10^4$$$) — the number of test cases. Then the descriptions of the test cases follow.</p><p>The first line of each test case contains a single integer $$$n$$$ ($$$1\le n\le 4\cdot 10^5$$$). </p><p>The second line contains a string of $$$n$$$ digits, the current state of the countdown. It is guaranteed that at least one digit is not zero.</p><p>The sum of $$$n$$$ for all tests does not exceed $$$4\cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print a single integer without leading zeroes, the number of seconds left before the countdown reaches zero. Note that this number may be huge.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id009389698554048823" id="id004795840355618173" class="input-output-copier">Copy</div></div><pre data-content="5
2
42
5
12345
2
99
4
0005
27
456480697259671309012631002
" id="id009389698554048823"><div class="test-example-line test-example-line-even test-example-line-0">5</div><div class="test-example-line test-example-line-odd test-example-line-1">2</div><div class="test-example-line test-example-line-odd test-example-line-1">42</div><div class="test-example-line test-example-line-even test-example-line-2">5</div><div class="test-example-line test-example-line-even test-example-line-2">12345</div><div class="test-example-line test-example-line-odd test-example-line-3">2</div><div class="test-example-line test-example-line-odd test-example-line-3">99</div><div class="test-example-line test-example-line-even test-example-line-4">4</div><div class="test-example-line test-example-line-even test-example-line-4">0005</div><div class="test-example-line test-example-line-odd test-example-line-5">27</div><div class="test-example-line test-example-line-odd test-example-line-5">456480697259671309012631002</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id005071968386308933" id="id005033509724671477" class="input-output-copier">Copy</div></div><pre id="id005071968386308933">46
13715
108
5
507200774732968121125145546
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first example, there are four changes that take 2 seconds: <span class="tex-font-style-tt">40</span> to <span class="tex-font-style-tt">39</span>, <span class="tex-font-style-tt">30</span> to <span class="tex-font-style-tt">29</span>, <span class="tex-font-style-tt">20</span> to <span class="tex-font-style-tt">19</span>, and <span class="tex-font-style-tt">10</span> to <span class="tex-font-style-tt">09</span>, other changes take 1 second each. So the total time is $$$2\cdot 4 + 1\cdot(42-4) = 46$$$.</p></div>