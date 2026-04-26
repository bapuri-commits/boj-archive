# 13544. 수열과 쿼리 3

- 시간 제한: 1 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/13544)

## 문제

<div id="problem_description" class="problem-text">
				<p>길이가 N인 수열 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. 이때, 다음 쿼리를 수행하는 프로그램을 작성하시오.</p>

<ul>
	<li><code>i j k</code>: A<sub>i</sub>, A<sub>i+1</sub>, ..., A<sub>j</sub>로 이루어진 부분 수열 중에서 k보다 큰 원소의 개수를 출력한다.</li>
</ul>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 수열의 크기 N (1 &le; N &le; 100,000)이 주어진다.</p>

<p>둘째 줄에는 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. (1 &le; A<sub>i</sub>&nbsp;&le; 10<sup>9</sup>)</p>

<p>셋째 줄에는 쿼리의 개수 M (1 &le; M &le; 100,000)이 주어진다.</p>

<p>넷째 줄부터 M개의 줄에는 a, b, c가 주어진다. a, b, c를 이용해 쿼리를 만들어야 한다.</p>

<ul>
	<li>i = a xor last_ans</li>
	<li>j = b&nbsp;xor last_ans</li>
	<li>k = c&nbsp;xor last_ans</li>
</ul>

<p>last_ans는 이전 쿼리의 정답이며, 가장 처음에는 0이다. xor한 결과는&nbsp;1 &le; i &le; j &le; n, 1 &le; k &le; 10<sup>9</sup>&nbsp;을 만족한다.</p>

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
5
5 1 2 3 4
3
2 4 1
6 6 6
1 5 2
```

### 예제 출력 1

```
2
0
3
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
