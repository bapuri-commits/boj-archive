# 10746. Fencing the Herd

- 시간 제한: 2 초
- 메모리 제한: 256 MB
- [백준에서 보기](https://www.acmicpc.net/problem/10746)

## 문제

<div id="problem_description" class="problem-text">
				<p>Farmer John needs your help deciding where to build a fence in the shape of a straight line to help restrict the movement of his cows. He has considered several possible fence locations and needs your help to determine which of these are usable, where a fence is considered usable if all of the cows are on the same side of the fence. A fence is not usable if there is a cow that lies directly on it. FJ will be asking you a number of queries regarding possible fence locations; a query should be answered &quot;YES&quot; if it corresponds to a usable fence location, &quot;NO&quot; otherwise.</p>

<p>Additionally, FJ may occasionally bring new cows into the herd. When a new cow joins the herd, all fence queries from that point onward will require her to be on the same side of a fence as the rest of the herd for the fence to be usable.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line of input contains N (1 &lt;= N &lt;= 100,000) and Q (1 &lt;= Q &lt;= 100,000) separated by a space. These give the number of cows initially in the herd and the number of queries, respectively.</p>

<p>The following N lines describe the initial state of the herd. Each line will contain two space separated integers x and y giving the position of a cow.</p>

<p>The remaining Q lines contain queries either adding a new cow to the herd or testing a fence for usability. A line of the form &quot;1 x y&quot; means that a new cow has been added to the herd at position (x, y). A line of the form &quot;2 A B C&quot; indicates that FJ would like to test a fence described by the line Ax + By = C.</p>

<p>All cow positions will be unique over the whole data set and will satisfy (-10^9 &lt;= x, y &lt;= 10^9). Additionally the fence queries will satisfy -10^9 &lt;= A, B &lt;= 10^9 and -10^18 &lt;= C &lt;= 10^18. No fence query will have A = B = 0.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>For each fence query, output &quot;YES&quot; if the fence is usable. Otherwise output &quot;NO&quot;.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3 4
0 0
0 1
1 0
2 2 2 3
1 1 1
2 2 2 3
2 0 1 1
```

### 예제 출력 1

```
YES
NO
NO
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p>The line 2x + 2y = 3 leaves the initial 3 cows on the same side. However the cow (1, 1) is on the other side of this fence making it no longer usable after she joins the herd. The line Y = 1 cannot be used because the cows (0, 1) and (1, 1) lie directly on it.</p>

<p>Warning: The I/O for this problem is fairly large. C++ users may consider using scanf or the line &quot;ios_base::sync_with_stdio(false)&quot; to read input faster. Java users should avoid using java.util.Scanner. Do not flush output (e.g. using std::endl) after each query.</p>

				</div>
