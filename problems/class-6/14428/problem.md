# 14428. 수열과 쿼리 16

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/14428)

## 문제

<div id="problem_description" class="problem-text">
				<p>길이가 N인 수열 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. 이때, 다음 쿼리를 수행하는 프로그램을 작성하시오.</p>

<ul>
	<li><code>1 i v</code> : A<sub>i</sub>를 v로 바꾼다. (1 &le; i &le; N, 1 &le; v &le; 10<sup>9</sup>)</li>
	<li><code>2 i j</code> : A<sub>i</sub>, A<sub>i+1</sub>, ..., A<sub>j</sub>에서 크기가 가장 작은 값의 인덱스를 출력한다. 그러한 값이 여러개인 경우에는 인덱스가 작은 것을 출력한다. (1 &le; i &le; j <span style="display: none;"> </span>&le; N, 1 &le; v &le; 10<sup>9</sup>)</li>
</ul>

<p>수열의 인덱스는 1부터 시작한다.<span style="display: none;"> </span></p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 수열의 크기 N이 주어진다. (1 &le; N &le; 100,000)</p>

<p>둘째 줄에는 A<sub>1</sub>, A<sub>2</sub>, ..., A<sub>N</sub>이 주어진다. (1 &le; A<sub>i</sub> &le; 10<sup>9</sup>)</p>

<p>셋째 줄에는 쿼리의 개수 M이 주어진다. (1 &le; M &le; 100,000)</p>

<p>넷째 줄부터 M개의 줄에는 쿼리가 주어진다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>2번 쿼리에 대해서 정답을 한 줄에 하나씩 순서대로 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
5
5 4 3 2 1
6
2 1 3
2 1 4
1 5 3
2 3 5
1 4 3
2 3 5
```

### 예제 출력 1

```
3
4
4
3
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
