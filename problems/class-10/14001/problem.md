# 14001. Mole Tunnels

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/14001)

## 문제

<div id="problem_description" class="problem-text">
				<p>Moles create tunnels for traveling between their holes. In this problem we investigate one tunnel system that was built by moles. It consists of n holes and n &minus; 1 tunnels connecting them. Let us number all holes from 1 to n. Then for all i &gt; 1, a hole number i is connected by a tunnel to the hole number &lfloor; i /2 &rfloor;. Tunnels are bidirectional. For each hole i we know the amount of food c<sub>i</sub> in that hole. It means that there is enough food for exactly c<sub>i</sub> moles in that hole.</p>

<p>There are m moles living in the tunnel system. For each mole i you are given an integer p<sub>i</sub> &mdash; the hole number where the mole i is currently sleeping. In the morning, the first k moles wake up and want to eat, while m &minus; k others are sleeping. Each of k woken up moles chooses some hole and crawls to it. They are quite smart, so they want to minimize the total distance traveled. The distance traveled by one mole is the total number of tunnels which it uses to get from one hole to another. The first k moles who woke up want to move in such a way, so that there is enough food for them at the holes they choose to crawl to. It means that in the hole i there are no more than c<sub>i</sub> woken up moles after all their movements are done.</p>

<p>You must find the minimum total distance for all k from 1 to m. It is guaranteed that there always exists a way for all moles to eat.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line contains two integers n and m (1 &le; n, m &le; 10<sup>5</sup> ) &mdash; the number of holes and moles. The second line contains n integers c<sub>i</sub> (0 &le; c<sub>i</sub> &le; m) &mdash; the amount of food in the hole i. The third line contains m integers p<sub>i</sub> (1 &le; p<sub>i</sub> &le; n) &mdash; the starting positions of the moles.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>You must print m numbers. The k-th number is the minimum total distance the first k moles need to travel if they woke up first.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
5 4
0 0 4 1 1
2 4 5 2
```

### 예제 출력 1

```
1 1 2 4
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p><img alt="" src="https://onlinejudgeimages.s3.amazonaws.com/problem/14001/%EC%8A%A4%ED%81%AC%EB%A6%B0%EC%83%B7%202016-12-22%20%EC%98%A4%ED%9B%84%208.18.27.png" style="height:188px; width:616px" /></p>

<p>Dashed arrows in the above pictures show possible travel of woken up moles that minimizes the total distance. For example, for k = 2 the first mole goes from the hole 2 to the hole 5 and the second mole stays in the hole 4.</p>

				</div>
