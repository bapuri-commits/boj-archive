# 13545. 수열과 쿼리 0

- 시간 제한: 2.5 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/13545)

## 문제

<div id="problem_description" class="problem-text">
				<p>1과 -1로만 이루어져 있는 길이가 N인 수열 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. 이때, 다음 쿼리를 수행하는 프로그램을 작성하시오.</p>

<ul>
	<li><code>i j</code>: A<sub>i</sub>, A<sub>i+1</sub>, ..., A<sub>j</sub>로 이루어진 부분 수열 중에서 합이 0이면서&nbsp;가장 긴 연속하는 부분 수열의 길이를 출력한다.</li>
</ul>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 수열의 크기 N (1 &le; N &le; 100,000)이 주어진다.</p>

<p>둘째 줄에는 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. (A<sub>i</sub>&nbsp;= 1 또는 -1)</p>

<p>셋째 줄에는 쿼리의 개수 M (1 &le; M &le; 100,000)이 주어진다.</p>

<p>넷째 줄부터 M개의 줄에는 쿼리 i, j가 한 줄에 하나씩 주어진다. (1 &le; i &le; j &le; n)</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>각각의 쿼리마다 정답을 한 줄에 하나씩 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
6
1 1 1 -1 -1 -1
4
1 3
1 4
1 5
1 6
```

### 예제 출력 1

```
0
2
4
6
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
