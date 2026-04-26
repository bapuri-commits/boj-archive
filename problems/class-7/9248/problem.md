# 9248. Suffix Array

- 시간 제한: 3 초
- 메모리 제한: 256 MB
- [백준에서 보기](https://www.acmicpc.net/problem/9248)

## 문제

<div id="problem_description" class="problem-text">
				<p>Suffix Array란, 문자열 S가 있을 때 그 접미사들을 정렬해 놓은 배열이다. 예를 들어, 문자열 S=banana의 접미사는 아래와 같이 총 6개가 있다.</p>

<table class="table table-bordered" style="width:15%">
	<thead>
		<tr>
			<th>Suffix</th>
			<th>i</th>
		</tr>
	</thead>
	<tbody>
		<tr>
			<td>banana</td>
			<td>1</td>
		</tr>
		<tr>
			<td>anana</td>
			<td>2</td>
		</tr>
		<tr>
			<td>nana</td>
			<td>3</td>
		</tr>
		<tr>
			<td>ana</td>
			<td>4</td>
		</tr>
		<tr>
			<td>na</td>
			<td>5</td>
		</tr>
		<tr>
			<td>a</td>
			<td>6</td>
		</tr>
	</tbody>
</table>

<p>이를 Suffix 순으로 정렬하면 아래와 같다.</p>

<table class="table table-bordered" style="width:15%">
	<thead>
		<tr>
			<th>Suffix</th>
			<th>i</th>
		</tr>
	</thead>
	<tbody>
		<tr>
			<td>a</td>
			<td>6</td>
		</tr>
		<tr>
			<td>ana</td>
			<td>4</td>
		</tr>
		<tr>
			<td>anana</td>
			<td>2</td>
		</tr>
		<tr>
			<td>banana</td>
			<td>1</td>
		</tr>
		<tr>
			<td>na</td>
			<td>5</td>
		</tr>
		<tr>
			<td>nana</td>
			<td>3</td>
		</tr>
	</tbody>
</table>

<p>정렬된 i의 배열 [6,4,2,1,5,3]을 S의 Suffix Array라고 한다.</p>

<p>문자열 S의 LCP Array는 Suffix Array를 구한 다음, 각 Suffix마다 정렬된 상태에서 바로 이전 Suffix와의 LCP (Longest Common Prefix, 최장 공통 접두사)의 길이를 배열에 담은 것이다. 위의 예에서 LCP Array는 [x,1,3,0,0,2]가 된다.</p>

<p>길이가 50만보다 작거나 같은 문자열이 주어졌을 때, Suffix Array와 LCP Array를 구하는 프로그램을 작성하시오.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 알파벳 소문자로만 이루어진 문자열 S가 주어진다. S의 길이는 50만보다 작거나 같다.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>첫째 줄에는 Suffix Array를, 둘째 줄에는 LCP Array를 공백으로 구분하여 출력한다. LCP Array의 첫 값은 항상 &#39;x&#39;이다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
abracadabra
```

### 예제 출력 1

```
11 8 1 4 6 9 2 5 7 10 3
x 1 4 1 1 0 3 0 0 0 2
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
