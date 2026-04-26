# 13925. 수열과 쿼리 13

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/13925)

## 문제

<div id="problem_description" class="problem-text">
				<p>길이가 N인 수열 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. 이때, 다음 쿼리를 수행하는 프로그램을 작성하시오.&nbsp;</p>

<ul>
	<li><code>1 x y v</code>: A<sub>i</sub>&nbsp;= (A<sub>i</sub>&nbsp;+ v) % MOD를&nbsp;수행한다. (x &le; i &le; y)</li>
	<li><code>2 x y v</code>: A<sub>i</sub> = (A<sub>i</sub>&nbsp;&times; v) % MOD를&nbsp;수행한다. (x &le; i &le; y)</li>
	<li><code>3 x y v</code>: A<sub>i</sub> = v를&nbsp;수행한다. (x &le; i &le; y)</li>
	<li><code>4 x y</code>: (&Sigma;A<sub>i</sub>) % MOD를 출력한다. (x &le; i &le; y)</li>
</ul>

<p>여기서 MOD는 항상 10<sup>9</sup>+7이며, %는 나머지 연산을 의미한다.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 수열의 크기 N이 주어진다. (1 &le; N &le; 100,000)</p>

<p>둘째 줄에는 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. (1 &le; A<sub>i</sub> &le; 10<sup>9</sup>)</p>

<p>셋째 줄에는 쿼리의 개수 M이 주어진다. (1 &le; M &le; 100,000)</p>

<p>넷째 줄부터 M개의 줄에는 쿼리가 한 줄에 하나씩 주어진다. (1 &le; x &le; y &le; N, 1 &le; v &le; 10<sup>9</sup>)</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>4번 쿼리에 대해서 정답을 한 줄에 하나씩 순서대로 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
4
1 2 3 4
4
4 1 4
1 1 3 10
2 2 4 2
4 1 4
```

### 예제 출력 1

```
10
69
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
