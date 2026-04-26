# 18485. Nine Judges

- 시간 제한: 2 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/18485)

## 문제

<div id="problem_description" class="problem-text">
				<p>It is time to choose problems for the XCPC finals! There are k problems proposed for the contest, and exactly p of them must be chosen for the final problem set.</p>

<p>The problems have been evaluated by n judges. Each judge has built their own preference list containing all the proposed problems, in order from the problem they like the most to the problem they like the least.</p>

<p>There is still plenty of time until the XCPC finals... well, nobody knows if it is going to be held at all. Therefore, the actual problem set is going to be chosen by an infinite procedure.</p>

<p>Initially, t = 0 and S<sub>0</sub> contains p problems chosen from the proposed k problems uniformly at random. Then, the following sequence of actions will be repeated indefinitely:</p>

<ul>
	<li>Choose problems i and j such that i &isin; S<sub>t</sub> and j&nbsp;&notin; S<sub>t</sub> uniformly at random.</li>
	<li>If at least (n+1)/2 judges have put j before i in their preference list, let S<sub>t+1</sub> = S<sub>t</sub> \ {i} &cup; {j}. Otherwise, let S<sub>t+1</sub> = S<sub>t</sub>.</li>
	<li>Increase t by one.</li>
</ul>

<p>A problem set S is called <em>plausible</em> if there exists a positive probability threshold &epsilon; such that there are infinitely many moments t when the probability of this set being equal to St is more than &epsilon;. Here is an equivalent mathematical notation:</p>

<p style="text-align: center;">S is plausible &lArr;&rArr; &exist;&epsilon; &gt; 0 &forall;T &ge; 0 &exist;t &ge; T: P(S<sub>t</sub> = S) &gt; &epsilon;</p>

<p>You would like to save the judges some time and find any plausible problem set.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line of the input contains three integers n, k, and p (1 &le; n &le; 9; n is odd; 1 &le; p &lt; k &le; 50 000), denoting the number of judges, the number of problems proposed, and the number of problems to be chosen.</p>

<p>Each of the following n lines contains k integers a<sub>i,1</sub>, a<sub>i,2</sub>, . . . , a<sub>i,k</sub> (1 &le; a<sub>i,j</sub> &le; k; a<sub>i,j</sub> &ne; a<sub>i,j&#39;</sub> for j &ne;&nbsp;j&#39;), denoting the preference list of the i-th judge: a<sub>i,1</sub> is the index of the problem they like the most, a<sub>i,2</sub> is the index of the second most liked problem, and so on.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Display p distinct integers between 1 and k in any order, denoting any plausible set of problems.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3 5 3
3 2 5 1 4
1 4 2 5 3
2 4 5 1 3
```

### 예제 출력 1

```
2 1 4
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p>In the example test case, some other possible answers are 1 2 5 and 2 4 5.</p>

				</div>
