# 8202. Conspiracy

- 시간 제한: 3 초
- 메모리 제한: 128 MB
- [백준에서 보기](https://www.acmicpc.net/problem/8202)

## 문제

<div id="problem_description" class="problem-text">
				<p>Hostile Bitotia launched a sneak attack on Byteotia and occupied a significant part of its territory. The King of Byteotia, Byteasar, intends to organise resistance movement in the occupied area. Byteasar naturally started with selecting the people who will form the skeleton of the movement. They are to be partitioned into two groups: the conspirators who will operate directly in the occupied territory, and the support group that will operate inside free Byteotia.</p>

<p>There is however one issue - the partition has to satisfy the following conditions:</p>

<ul>
	<li>Every pair of people from the support group have to know each other - this will make the whole group cooperative and efficient.</li>
	<li>The conspirators must not know each other.</li>
	<li>None of the groups may be empty, i.e., there has to be at least one conspirator and at least one person in the support group.</li>
</ul>

<p>Byteasar wonders how many ways there are of partitioning selected people into the two groups. And most of all, whether such partition is possible at all. As he has absolutely no idea how to approach this problem, he asks you for help.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line of the standard input holds one integer n (2 &le; n &le; 5,000), denoting the number of people engaged in forming the resistance movement. These people are numbered from 1 to n(for the sake of conspiracy!). The n lines that follow describe who knows who in the group. The i-th of these lines describes the acquaintances of the person &nbsp;with a sequence of integers separated by single spaces. The first of those numbers, k<sub>i</sub> (0 &le; k<sub>i</sub> &le; n-1), denotes the number of acquaintances of the person i. Next in the line there are k<sub>i</sub> integers a<sub>i,1</sub>,a<sub>i,2</sub>,&hellip;,a<sub>i,k<sub>i</sub></sub>&nbsp;- the numbers of i&rsquo;s acquaintances. The numbers a<sub>ij</sub> are given in increasing order and satisfy 1 &le; a<sub>ij</sub>&nbsp;&le; n, a<sub>ij</sub>&nbsp;&ne; i. You may assume that if x occurs in the sequence a<sub>i</sub>(i.e., among i&rsquo;s acquaintances), then also i occurs in the sequence a<sub>x</sub> (i.e., among x&rsquo;s acquaintances).</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>In the first and only line of the standard output your program should print out one integer: the number of ways to partition selected people into the conspirators and the support group. If there is no partition satisfying aforementioned conditions, then 0 is obviously the right answer.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
4
2 2 3
2 1 3
3 1 2 4
1 3
```

### 예제 출력 1

```
3
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p><img alt="" src="https://onlinejudgeimages.s3-ap-northeast-1.amazonaws.com/problem/8202/1.gif" style="height:87px; width:86px" /></p>

<p>There are three ways of partitioning these people into the groups. The group of conspirators can be formed by either those numbered 1 and 4, those numbered 2 and 4, or the one numbered 4 alone.</p>

				</div>
