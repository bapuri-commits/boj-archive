# 8177. Ice Skates

- 시간 제한: 1 초
- 메모리 제한: 128 MB
- [백준에서 보기](https://www.acmicpc.net/problem/8177)

## 문제

<div id="problem_description" class="problem-text">
				<p>Byteasar runs a skate club. Its members meet on a regular basis and train together, and they always use the club&#39;s ice-skates. The skate sizes are (by convention) numbered from 1 to n. Naturally, each club member has some foot size, but that is not all to it! Skaters have skate size tolerance factor d: a skater with foot size r can wear skates with sizes from r up to r+d. It should be noted, though, that no skater ever wears two skates of different size simultaneously.</p>

<p>To supply the club, Byteasar bought k pairs of ice-skates of each size, i.e. from 1 to n. As time passes, some people join the club, just as some established members leave it. Byteasar worries if he will have enough skates of appropriate size for every member at each training.</p>

<p>We assume that initially the club has no members at all. Byteasar will give you a sequence of m events of the following form: x (new) members with foot size r have joined/left the club. Right after each such event Byteasar wants to know whether he has enough skates of appropriate size for every club member. He asks you to write a programme that will check it for him.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line of the standard input contains four integers n, m, k &nbsp;and d (1 &le; n &le; 200,000, 1 &le; m &le; 500,000, 1 &le; k &le; 10<sup>9</sup>, 0 &le; d &lt; n), separated by single spaces, that denote, respectively: maximum skate size, number of events, number of skate pairs of each size Byteasar initially bought, and the skate size tolerance factor. The following m lines contain the sequence of m events, one per line. The (i+1)-th line (for 1 &le; i &le; m) holds two integers: r<sub>i</sub> and x<sub>i</sub> (1 &le; r<sub>i</sub> &le; n-d, -10<sup>9</sup> &le; x<sub>i</sub> &le; 10<sup>9</sup>), separated by a single space. If x<sub>i</sub> &ge; 0, it means that x<sub>i</sub> new members with foot size r<sub>i</sub> each have just joined the club. And if x<sub>i</sub> &lt; 0, it means that x<sub>i</sub> members with foot size r<sub>i</sub> each have just left the club. You may assume the sequence is sensible, i.e. someone who never joined the club cannot leave it.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Your programme should print out &nbsp;lines to the standard output. The i-th line (for 1 &le; i &le; m) should either contain the word TAK (Polish for yes), or the word NIE (Polish for no), depending on whether Byteasar has the skates of appropriate size for every club member right after the i-th event.</p>

<p>&nbsp;</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
4 4 2 1
1 3
2 3
3 3
2 -1
```

### 예제 출력 1

```
TAK
TAK
NIE
TAK
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p>After all events from the input sequence took place, there are three club members who can wear skates of size 1 or 2, two members who can wear sizes 2 or 3, and three members who can wear sizes 3 or 4. With such list of members two pairs of ice-skates of sizes 1, 2, 3, and 4 each suffice:</p>

<ul>
	<li>two members get skates of size 1;</li>
	<li>the skates of size 2 are given to the member who can wear size 1 or 2, and another one who can wear size 2 or 3;</li>
	<li>the skates of size 3 are given to the member who can wear size 2 or 3, and another one who can wear size 3 or 4;</li>
	<li>the remaining two members receive skates of size 4.</li>
</ul>

				</div>
