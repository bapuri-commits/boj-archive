# 18526. Bomas

- 시간 제한: 6 초 (추가 시간 없음)
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/18526)

## 문제

<div id="problem_description" class="problem-text">
				<p>You are a manager of a zoo. The zoo is a collection of enclosed areas formed by circular fences (known as bomas). The bomas do not intersect nor do they touch, but they can nest. You may choose not to use all of the zoo&rsquo;s areas for holding animals at a given time (to prepare for future attractions). The animal types need to be separated by an empty enclosure, so for any two areas that share a border fence, at most one can hold animals (it might be the case that neither contain animals). Two different types of animals cannot be in the same area. Note that the &ldquo;outer&rdquo; area of the zoo can contain animals.</p>

<p style="text-align: center;"><img alt="" src="https://upload.acmicpc.net/4f999eb7-0c7a-4c2a-8bf1-af7b90e402ae/-/preview/" /></p>

<p>The zoo is looking to add a new boma. Given the existing bomas, how many animal types can the zoo display within the new boma subject to the above restrictions? The zoo has several options, so they will give you several queries, each consisting of a single boma to add. Only consider one query boma at a time; the queries are not cumulative.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line of input contains two space-separated integers n and q (1 &le; n, q &le; 10<sup>5</sup>), where n is the number of existing bomas and q is the number of queries.</p>

<p>Each of the next n lines contains three space-separated integers x, y (&minus;10<sup>7</sup> &le; x, y &le; 10<sup>7</sup>) and r (1 &le; r &le; 10<sup>7</sup>), which describe an existing boma with center (x, y) and radius r.</p>

<p>Each of the next m lines contains three space-separated integers x, y (&minus;10<sup>7</sup> &le; x, y &le; 10<sup>7</sup>) and r (1 &le; r &le; 10<sup>7</sup>), which describe a query boma with center (x, y) and radius r.</p>

<p>No two bomas of either type (existing or query) intersect or touch, but they can nest within one another.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>For each query output a line with a single integer, which is the number of animal types the zoo can display within the queried region.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3 5
0 0 100
0 50 20
0 -50 20
0 0 80
0 0 2
500 0 2
0 50 25
0 0 150
```

### 예제 출력 1

```
2
1
1
1
3
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p style="text-align: center;"><img alt="" src="https://upload.acmicpc.net/247d7692-ca00-4c32-9f4d-13ecdddc3599/-/preview/" style="width: 612px; height: 173px;" /></p>

<p>This image illustrates the five queries of the sample Input/Output. The existing bomas are black, the query bomas are red, and the areas where animals can be placed are green. Note that for query 4, putting animals in the inner boma is also acceptable.</p>

				</div>
