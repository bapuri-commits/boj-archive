# 16978. 수열과 쿼리 22

- 시간 제한: 1 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/16978)

## 문제

<div id="problem_description" class="problem-text">
				<p>길이가 N인 수열 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. 이때, 다음 쿼리를 수행하는 프로그램을 작성하시오.</p>

<ul>
	<li><code>1 i v</code>: A<sub>i</sub>&nbsp;= v로 변경한다.</li>
	<li><code>2 k i j</code>: k번째 1번 쿼리까지 적용되었을 때, A<sub>i</sub>, A<sub>i+1</sub>, ..., A<sub>j</sub>의 합을 출력한다.</li>
</ul>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 수열의 크기 N (1 &le; N &le; 100,000)이 주어진다.</p>

<p>둘째 줄에는 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. (1 &le; A<sub>i</sub>&nbsp;&le; 1,000,000)</p>

<p>셋째 줄에는 쿼리의 개수 M (1 &le; M &le; 100,000)이 주어진다.</p>

<p>넷째 줄부터 M개의 줄에는 쿼리가 한 줄에 하나씩 주어진다. 1번 쿼리의 경우 1 &le; i &le; N, 1 &le; v &le; 1,000,000 이고, 2번 쿼리의 경우 1 &le; i &le; j &le; N이고, 0 &le; k &le; (쿼리가 주어진 시점까지 있었던 1번 쿼리의 수)이다.</p>

<p>입력으로 주어지는 모든 수는 정수이다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>모든 2번 쿼리마다 합을 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
5
1 2 3 4 5
7
1 2 5
2 0 1 3
2 1 1 3
1 4 2
2 0 2 5
2 1 2 5
2 2 2 5
```

### 예제 출력 1

```
6
9
14
17
15
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
