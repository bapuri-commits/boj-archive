# 17474. 수열과 쿼리 26

- 시간 제한: 4 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/17474)

## 문제

<div id="problem_description" class="problem-text">
				<p>길이가 N인 수열 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. 이때, 다음 쿼리를 수행하는 프로그램을 작성하시오.&nbsp;</p>

<ul>
	<li><code>1 L R X</code>: 모든 L &le; i &le; R에 대해서 A<sub>i</sub> = min(A<sub>i</sub>,&nbsp;X) 를 적용한다.&nbsp;</li>
	<li><code>2 L R</code>: max(A<sub>L</sub>, A<sub>L+1</sub>, ..., A<sub>R</sub>)을 출력한다.</li>
	<li><code>3 L R</code>: A<sub>L</sub> + A<sub>L+1</sub> + ... + A<sub>R</sub>을 출력한다.</li>
</ul>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 수열의 크기 N이 주어진다. (1 &le; N &le; 1,000,000)</p>

<p>둘째 줄에는 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. (0 &le; A<sub>i</sub> &lt; 2<sup>31</sup>)</p>

<p>셋째 줄에는 쿼리의 개수 M이 주어진다. (1 &le; M &le; 1,000,000)</p>

<p>넷째 줄부터 M개의 줄에는 쿼리가 한 줄에 하나씩 주어진다. (1 &le; L &le;&nbsp;R &le; N, 0 &le; X &lt; 2<sup>31</sup>) 2번과&nbsp;3번 쿼리는 한 번 이상 주어진다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>2, 3번 쿼리의 결과를 한 줄에 하나씩 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
5
1 2 3 4 5
5
2 1 5
3 1 5
1 3 5 3
2 1 5
3 1 5
```

### 예제 출력 1

```
5
15
3
12
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
