# 18586. Salty Fish

- 시간 제한: 3 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/18586)

## 문제

<div id="problem_description" class="problem-text">
				<p>Little Q has an apple tree with n nodes, labeled by 1, 2, . . . , n. The root of the tree is node 1, and the length of each edge is one unit. There are a<sub>i</sub> apples on the i-th node. The price of each apple is one dollar, so if you sell t apples, you will gain t dollars.</p>

<p>Skywalkert, a close friend of Little Q, lost most of his money betting on programming contests, so he wants to steal some apples from this apple tree and sell them to make money.</p>

<p>The security system takes pictures of the nodes once per hour using m cameras. Let us denote d(x, y) as the number of edges on the shortest path from node x to node y, and denote set p(x, k) as {y | y is in subtree of x and d(x, y) &le; k}. Note that x &isin; p(x, k). The image from the i-th camera shows the picture of all the nodes in p(x<sub>i</sub>, k<sub>i</sub>). If the security system detects a change in any of these images, it sounds an alarm, and the thief will be caught by Little Q.</p>

<p>Skywalkert is also a gifted hacker. He can lock some cameras so that images from these cameras will never change. Specifically, if he wants to lock the i-th camera, he needs to pay c<sub>i</sub> dollars to do such a hack. Skywalkert will pay for all hacks after he steals the apples and sells them.</p>

<p>Please write a program to help Skywalkert earn the most money possible without being caught.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line of the input contains an integer T (1 &le; T &le; 10 000), denoting the number of test cases.</p>

<p>Each test case starts by a line with two integers n and m (1 &le; n, m &le; 300 000), denoting the number of nodes and cameras.</p>

<p>The second line of a test case contains n &minus; 1 integers f<sub>2</sub>, f<sub>3</sub>, . . . , f<sub>n</sub> (1 &le; f<sub>i</sub> &lt; i), denoting the parents of nodes 2, 3, . . . , n.</p>

<p>The third line of a test case contains n integers a<sub>1</sub>, a<sub>2</sub>, . . . , a<sub>n</sub> (1 &le; a<sub>i</sub> &le; 10<sup>9</sup>), denoting the number of apples on nodes 1, 2, . . . , n.</p>

<p>Each of the next m lines of a test case contains three integers x<sub>i</sub>, k<sub>i</sub>, and c<sub>i</sub> (1 &le; x<sub>i</sub> &le; n, 0 &le; k<sub>i</sub> &le; n, 1 &le; c<sub>i</sub> &le; 10<sup>9</sup>), denoting the parameters of each camera.</p>

<p>It is guaranteed that the sum of all n is at most 10<sup>6</sup>, and the sum of all m is at most 10<sup>6</sup>.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>For each test case, print a single line containing an integer denoting the maximum amount of dollars Skywalkert can earn.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
1
6 3
1 1 2 2 3
2 5 4 3 3 2
2 1 3
3 1 7
1 2 4
```

### 예제 출력 1

```
6
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
