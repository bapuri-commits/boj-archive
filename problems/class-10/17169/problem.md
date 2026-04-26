# 17169. Eat Economically

- 시간 제한: 3 초 (추가 시간 없음)
- 메모리 제한: 1024 MB
- [백준에서 보기](https://www.acmicpc.net/problem/17169)

## 문제

<div id="problem_description" class="problem-text">
				<p>Ho has arrived in a secret place for her secret business trip. She knows her trip will take at most $N$ days or shorter but doesn&#39;t know the exact number of days she&#39;ll be there. So, <strong>the perfectionist</strong>&nbsp;Ho wants to make the daily meal lists for every possible trip length, $1$ day to $N$ days.</p>

<p>There is the only food court that offers exactly $2N$ kinds of menus (by accident) in this secret place. The food court opens only lunch time and dinner time, and oddly, the prices of lunch and dinner for the same menu can be different.</p>

<p>She will eat exactly one menu per lunch and dinner respectively and never eat the same menu for the entire of the trip. She never minds about which kind of menu will be her meal, the only important thing is the entire price of meals must be minimized.</p>

<p>Under these conditions, she can make her meal lists but realizes that writing every $N(N+1)$ menu is hard and tiresome. So, instead of making the meal lists, she calculates the minimized entire price for $i$ lunch menus and $i$ dinner menus where $i=1$ to $N$.</p>

<p>You, the big fan of Ho, has a supreme task. Print the $N$ prices she calculated.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line contains an integer $N$.</p>

<p>In the next $2N$ lines, each line contains two integer $l, d$ denoting the prices of the menus when lunch and dinner respectively.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Print $N$ lines. The $i$-th line ($1 \le i \le N$)&nbsp;should contain an integer denoting the minimized entire price for $i$ lunch menus and $i$ dinner menus.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
			<ul>
	<li>$1 \leq N \leq 250\,000$</li>
	<li>$1 \leq l, d \leq 10^9$</li>
</ul>
			</div>

## 예제

### 예제 입력 1

```
1
4 9
5 3
```

### 예제 출력 1

```
7
```

### 예제 입력 2

```
2
1 6
2 4
5 3
3 1
```

### 예제 출력 2

```
2
7
```

### 예제 입력 3

```
4
7 5
5 7
7 4
4 2
2 5
6 4
3 2
1 9
```

### 예제 출력 3

```
3
7
16
26
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
