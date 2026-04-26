# 16975. 수열과 쿼리 21

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/16975)

## 문제

<div id="problem_description" class="problem-text">
				<p>길이가 N인 수열 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. 이때, 다음 쿼리를 수행하는 프로그램을 작성하시오.</p>

<ul>
	<li><code>1 i j k</code>: A<sub>i</sub>, A<sub>i+1</sub>, ..., A<sub>j</sub>에 k를 더한다.</li>
	<li><code>2 x</code>: A<sub>x</sub>&nbsp;를 출력한다.</li>
</ul>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 수열의 크기 N (1 &le; N &le; 100,000)이 주어진다.</p>

<p>둘째 줄에는 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. (1 &le; A<sub>i</sub>&nbsp;&le; 1,000,000)</p>

<p>셋째 줄에는 쿼리의 개수 M (1 &le; M &le; 100,000)이 주어진다.</p>

<p>넷째 줄부터 M개의 줄에는 쿼리가 한 줄에 하나씩 주어진다. 1번 쿼리의 경우 1 &le; i &le; j &le; N, -1,000,000&nbsp;&le; k &le; 1,000,000 이고, 2번 쿼리의 경우 1 &le; x &le; N이다. 2번 쿼리는 하나 이상 주어진다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>2번 쿼리가 주어질 때마다 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
5
1 2 3 4 5
4
1 3 4 6
2 3
1 1 3 -2
2 3
```

### 예제 출력 1

```
9
7
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
