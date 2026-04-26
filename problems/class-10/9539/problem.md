# 9539. Escape

- 시간 제한: 8 초
- 메모리 제한: 128 MB
- [백준에서 보기](https://www.acmicpc.net/problem/9539)

## 문제

<div id="problem_description" class="problem-text">
				<blockquote>
<p>You hit the emperor lich with full force and slay it. There is a stair leading upwards here. You climb upstairs. You drink from the pool. You feel much better. The karmic lizard punches through your armor and hits you. You die...</p>
</blockquote>

<p>After an epic fight with the emperor lich, the hero struggles to escape the dungeon consisting of n chambers and n &minus; 1 corridors connecting them. He starts in chamber number 1 and must reach chamber number t, moving only along the corridors. All chambers are reachable from chamber number 1. Bruised after the last fight, the hero starts the journey with 0 hit-points (HP). These points represent his health &ndash; if ever they fall below zero, the hero&rsquo;s story ends there as a tragic one.</p>

<p>In some chambers there are monsters &ndash; a monster must be fought, and it always manages to take some of the hero&rsquo;s HP. In some other chambers there are magic pools &ndash; every pool restores some number of the hit-points. There is no upper limit on the hero&rsquo;s health. Every chamber can be visited multiple times, but the gain or loss of HP happens only once, on the very first visit.</p>

<p>Determine whether the hero can escape the dungeon alive.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line of input contains the number of test cases T. The descriptions of the test cases follow:</p>

<p>The first line of each test case contains two integers: the number of chambers n, 2 &le; n &le; 200 000, and the number of the exit chamber t, 2 &le; t &le; n. The second line contains n space separated integers between -10<sup>6</sup> and 10<sup>6</sup> &ndash; the i-th of them denotes the HP gain in the i-th chamber (negative denotes a monster, positive &ndash; a pool, and zero means that the chamber is empty). The first chamber does not contain a monster, but a pool is possible there. The exit chamber may contain a pool or a monster, and the monster will have to be fought before escaping.</p>

<p>The next n&minus;1 lines contain the descriptions of corridors. Each one contains a pair of integers &ndash; the ends of a corridor.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>For each test case print a single line containing the word escaped if escape is possible, or trapped otherwise.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
2
7 7
0 -3 2 2 3 -4 0
1 2
2 3
2 4
1 5
5 6
6 7
3 2
3 3 -4
1 3
2 3
```

### 예제 출력 1

```
escaped
trapped
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
