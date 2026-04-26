# 18870. 좌표 압축

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/18870)

## 문제

<div id="problem_description" class="problem-text">
				<p>수직선 위에 N개의 좌표 X<sub>1</sub>, X<sub>2</sub>, ..., X<sub>N</sub>이 있다. 이 좌표에 좌표 압축을 적용하려고 한다.</p>

<p>X<sub>i</sub>를 좌표 압축한 결과 X&#39;<sub>i</sub>의 값은 X<sub>i</sub> &gt; X<sub>j</sub>를 만족하는 서로 다른 좌표 X<sub>j</sub>의 개수와 같아야 한다.</p>

<p>X<sub>1</sub>, X<sub>2</sub>, ..., X<sub>N</sub>에 좌표 압축을 적용한 결과 X&#39;<sub>1</sub>, X&#39;<sub>2</sub>, ..., X&#39;<sub>N</sub>를 출력해보자.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 N이 주어진다.</p>

<p>둘째 줄에는 공백 한 칸으로 구분된 X<sub>1</sub>, X<sub>2</sub>, ..., X<sub>N</sub>이 주어진다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>첫째 줄에 X&#39;<sub>1</sub>, X&#39;<sub>2</sub>, ..., X&#39;<sub>N</sub>을 공백 한 칸으로 구분해서 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
			<ul>
	<li>1 &le; N &le; 1,000,000</li>
	<li>-10<sup>9</sup> &le; X<sub>i</sub> &le; 10<sup>9</sup></li>
</ul>
			</div>

## 예제

### 예제 입력 1

```
5
2 4 -10 4 -9
```

### 예제 출력 1

```
2 3 0 3 1
```

### 예제 입력 2

```
6
1000 999 1000 999 1000 999
```

### 예제 출력 2

```
1 0 1 0 1 0
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
