# 13546. 수열과 쿼리 4

- 시간 제한: 4 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/13546)

## 문제

<div id="problem_description" class="problem-text">
				<p>1보다 크거나 같고, K보다 작거나 같은 수로&nbsp;이루어져 있는 길이가 N인 수열 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. 이때, 다음 쿼리를 수행하는 프로그램을 작성하시오.</p>

<ul>
	<li><code>l r</code>: max{|x&nbsp;&minus; y| : l &le; x, y &le; r&nbsp;and A<sub>x</sub> = A<sub>y</sub>} 을 출력한다.</li>
</ul>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 수열의 크기 N (1 &le; N &le; 100,000), K (1 &le; K&nbsp;&le; 100,000)가 주어진다.</p>

<p>둘째 줄에는 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. (1 &le; A<sub>i</sub>&nbsp;&le; K)</p>

<p>셋째 줄에는 쿼리의 개수 M (1 &le; M &le; 100,000)이 주어진다.</p>

<p>넷째 줄부터 M개의 줄에는 쿼리 l, r가 한 줄에 하나씩 주어진다. (1 &le; l&nbsp;&le; r &le; n)</p>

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
7 7
4 5 6 6 5 7 4
5
6 6
5 6
3 5
3 7
1 7
```

### 예제 출력 1

```
0
0
1
1
6
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
