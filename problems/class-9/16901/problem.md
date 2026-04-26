# 16901. XOR MST

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/16901)

## 문제

<div id="problem_description" class="problem-text">
				<p>N개의 정점으로 이루어진 방향없는 그래프가 있다. i번째 정점에는 정수 A<sub>i</sub>가 적혀있다. i번 정점과 j번 정점을 연결하는 간선의 가중치는 A<sub>i</sub> xor A<sub>j</sub> 이다.</p>

<p>이 그래프의 최소 스패닝 트리(MST)의 비용을 구하시오.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 정점의 개수 N이 주어진다. 둘째 줄에는 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>첫째 줄에 MST의 비용을 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
			<ul>
	<li>1 &le; N &le; 200,000</li>
	<li>0 &le; A<sub>i</sub> &lt; 2<sup>30</sup></li>
</ul>
			</div>

## 예제

### 예제 입력 1

```
5
1 2 3 4 5
```

### 예제 출력 1

```
8
```

### 예제 입력 2

```
4
1 2 3 4
```

### 예제 출력 2

```
8
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
