# 15266. Intrinsic Interval

- 시간 제한: 3 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/15266)

## 문제

<div id="problem_description" class="problem-text">
				<p>Given a permutation &pi; of integers 1 through n, an interval in &pi; is a consecutive subsequence consisting of consecutive numbers. More precisely, for indices a and b where 1 &le; a &le; b &le; n, the subsequence &pi;<sub>a</sub><sup>b</sup> = (&pi;<sub>a</sub>, &pi;<sub>a+1</sub>, . . . , &pi;<sub>b</sub>) is an interval if sorting it would yield a sequence of consecutive integers. For example, in permutation &pi; = (3, 1, 7, 5, 6, 4, 2), the subsequence &pi;<sub>3</sub><sup>6</sup> is an interval (it contains the numbers 4 through 7) while &pi;<sub>1</sub><sup>3</sup>&nbsp;is not.</p>

<p>For a subsequence &pi;<sub>x</sub><sup>y</sup> its intrinsic interval is any interval &pi;<sub>a</sub><sup>b</sup> that contains the given subsequence (a &le; x &le; y &le; b) and that is, additionally, as short as possible. Of course, the length of an interval is defined as the number of elements it contains.</p>

<p>Given a permutation &pi; and m of its subsequences, find some intrinsic interval for each subsequence.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line contains an integer n (1 &le; n &le; 100 000) &mdash; the size of the permutation &pi;. The following line contains n different integers &pi;<sub>1</sub>, &pi;<sub>2</sub>, . . . , &pi;<sub>n</sub> (1 &le; &pi;<sub>j</sub> &le; n) &mdash; the permutation itself.</p>

<p>The following line contains an integer m (1 &le; m &le; 100 000) &mdash; the number of subsequences. The j-th of the following m lines contains integers x<sub>j</sub> and y<sub>j</sub> (1 &le; x<sub>j</sub> &le; y<sub>j</sub> &le; n) &mdash; the endpoints of the j-th subsequence.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Output m lines. The j-th line should contain two integers a<sub>j</sub> and b<sub>j</sub> where 1 &le; a<sub>j</sub> &le; b<sub>j</sub> &le; n &mdash; the endpoints of some intrinsic interval of the j-th subsequence &pi;<sub>x<sub>j</sub></sub><sup>y<sub>j</sub></sup>.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
7
3 1 7 5 6 4 2
3
3 6
7 7
1 3
```

### 예제 출력 1

```
3 6
7 7
1 7
```

### 예제 입력 2

```
10
2 1 4 3 5 6 7 10 8 9
5
2 3
3 7
4 7
4 8
7 8
```

### 예제 출력 2

```
1 4
3 7
3 7
3 10
7 10
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
