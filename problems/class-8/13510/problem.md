# 13510. 트리와 쿼리 1

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/13510)

## 문제

<div id="problem_description" class="problem-text">
				<p>N개의 정점으로 이루어진 트리(무방향 사이클이 없는 연결 그래프)가 있다. 정점은 1번부터 N번까지 번호가 매겨져 있고, 간선은 1번부터 N-1번까지 번호가 매겨져 있다.</p>

<p>아래의 두 쿼리를 수행하는 프로그램을 작성하시오.</p>

<ul>
	<li><code>1 i c</code>: i번 간선의 비용을 c로 바꾼다.</li>
	<li><code>2 u v</code>: u에서 v로 가는 단순 경로에 존재하는 비용 중에서 가장 큰 것을 출력한다.</li>
</ul>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 N (2 &le; N &le; 100,000)이 주어진다.</p>

<p>둘째 줄부터 N-1개의 줄에는 i번 간선이 연결하는 두 정점 번호 u와 v와 비용 w가 주어진다.</p>

<p>다음 줄에는 쿼리의 개수 M (1 &le; M &le; 100,000)이 주어진다.</p>

<p>다음 M개의 줄에는 쿼리가 한 줄에 하나씩 주어진다.</p>

<p>간선의 비용은 항상&nbsp;1,000,000보다 작거나 같은 자연수이다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>각각의 2번 쿼리의 결과를 순서대로 한 줄에 하나씩 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3
1 2 1
2 3 2
3
2 1 2
1 1 3
2 1 2
```

### 예제 출력 1

```
1
3
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
