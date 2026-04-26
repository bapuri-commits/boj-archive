# 16670. King Kog’s Reception

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/16670)

## 문제

<div id="problem_description" class="problem-text">
				<p>King Kog got annoyed of the usual laxity of his knights &mdash; they can break into his hall without prior notice! Thus, the King decided to build a reception with a queue where each knight chooses in advance the time when he will come and how long the visit will take. The knights are served in the order of the recorded time, but each knight has to wait until the visits of all the knights before him are finished.</p>

<p>Princess Keabeanie wants to see her father. However, she does not want to interrupt the knights so she joins the queue. Unfortunately, the knights change their minds very often &mdash; they can join the queue or cancel their visits. Please help the princess to understand how long she will have to wait until she sees her father if she enters the queue at the specified moments of time given the records at the reception.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line of the input contains a single integer q (1 &le; q &le; 3 &middot; 10<sup>5</sup>) &mdash; the number of events. An event can be of three types: join, cancel, or query.</p>

<ul>
	<li>Join &ldquo;+ t d&rdquo; (1 &le; t, d &le; 10<sup>6</sup>) &mdash; a new knight joins the queue, where t is the time when the knight will come and d is the duration of the visit.</li>
	<li>Cancel &ldquo;- i&rdquo; (1 &le; i &le; q) &mdash; the knight cancels the visit, where i is the number (counted starting from one) of the corresponding join event in the list of all events.</li>
	<li>Query &ldquo;? t&rdquo; (1 &le; t &le; 10<sup>6</sup>) &mdash; Keabeanie asks how long she will wait if she comes at the time t.</li>
</ul>

<p>It is guaranteed that after each event there are no two knights with the same entrance time in the queue. Cancel events refer to the previous joins that were not cancelled yet.</p>

<p>Keabeanie can come at the same time as some knight, but Keabeanie is very polite and she will wait for the knight to pass.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>For each query write a separate line with the amount of time Keabeanie will have to wait.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
19
? 3
+ 2 2
? 3
? 4
+ 5 2
? 5
? 6
+ 1 2
? 2
? 3
? 4
? 5
? 6
? 7
? 9
- 8
? 2
? 3
? 6
```

### 예제 출력 1

```
0
1
0
2
1
3
2
1
2
1
0
0
2
1
1
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
