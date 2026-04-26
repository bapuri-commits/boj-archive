# 20149. 선분 교차 3

- 시간 제한: 0.25 초 (추가 시간 없음)
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/20149)

## 문제

<div id="problem_description" class="problem-text">
				<p>2차원 좌표 평면 위의 두 선분 L<sub>1</sub>, L<sub>2</sub>가 주어졌을 때, 두 선분이 교차하는지 아닌지 구해보자. 한 선분의 끝 점이 다른 선분이나 끝 점 위에 있는 것도 교차하는 것이다.</p>

<p>L<sub>1</sub>의 양 끝 점은 (x<sub>1</sub>, y<sub>1</sub>), (x<sub>2</sub>, y<sub>2</sub>), L<sub>2</sub>의 양 끝 점은 (x<sub>3</sub>, y<sub>3</sub>), (x<sub>4</sub>, y<sub>4</sub>)이다.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 L<sub>1</sub>의 양 끝 점 x<sub>1</sub>, y<sub>1</sub>, x<sub>2</sub>, y<sub>2</sub>가, 둘째 줄에 L<sub>2</sub>의 양 끝 점 x<sub>3</sub>, y<sub>3</sub>, x<sub>4</sub>, y<sub>4</sub>가 주어진다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>L<sub>1</sub>과 L<sub>2</sub>가 교차하면 첫째 줄에 1, 아니면 0을 출력한다.</p>

<p>두 선분이 한 점에서 교차하는 경우 둘째 줄에 교차하는 점의 x좌표와 y좌표를 공백으로 구분해 출력한다. 한 점에서 교차하지 않는 경우에는 둘째 줄을 출력하지 않는다.</p>

<p>좌표의 절대/상대 오차는 10<sup>-9</sup>까지 허용한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
			<ul>
	<li>-1,000,000 &le; x<sub>1</sub>, y<sub>1</sub>, x<sub>2</sub>, y<sub>2</sub>, x<sub>3</sub>, y<sub>3</sub>, x<sub>4</sub>, y<sub>4</sub> &le; 1,000,000</li>
	<li>x<sub>1</sub>, y<sub>1</sub>, x<sub>2</sub>, y<sub>2</sub>, x<sub>3</sub>, y<sub>3</sub>, x<sub>4</sub>, y<sub>4</sub>는 정수</li>
	<li>선분의 길이는 0보다 크다.</li>
</ul>
			</div>

## 예제

### 예제 입력 1

```
1 1 5 5
1 5 5 1
```

### 예제 출력 1

```
1
3 3
```

### 예제 입력 2

```
1 1 5 5
6 10 10 6
```

### 예제 출력 2

```
0
```

### 예제 입력 3

```
1 1 5 5
5 5 1 1
```

### 예제 출력 3

```
1
```

### 예제 입력 4

```
1 1 5 5
3 3 5 5
```

### 예제 출력 4

```
1
```

### 예제 입력 5

```
1 1 5 5
3 3 1 3
```

### 예제 출력 5

```
1
3 3
```

### 예제 입력 6

```
1 1 5 5
5 5 9 9
```

### 예제 출력 6

```
1
5 5
```

### 예제 입력 7

```
1 1 5 5
6 6 9 9
```

### 예제 출력 7

```
0
```

### 예제 입력 8

```
1 1 5 5
5 5 1 5
```

### 예제 출력 8

```
1
5 5
```

### 예제 입력 9

```
1 1 5 5
6 6 1 5
```

### 예제 출력 9

```
0
```

### 예제 입력 10

```
2 8 9 23
1 10 9 8
```

### 예제 출력 10

```
1
2.7313432835820897 9.5671641791044770
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
