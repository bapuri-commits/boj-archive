# 8131. Ploughing

- 시간 제한: 1 초
- 메모리 제한: 128 MB
- [백준에서 보기](https://www.acmicpc.net/problem/8131)

## 문제

<div id="problem_description" class="problem-text">
				<p>Byteasar, the farmer, wants to plough his rectangular field. He can begin with ploughing a slice from any of the field&#39;s edges, then he can plough a slice from any unploughed field&#39;s edges, and so on, until the whole field is ploughed. After the ploughing of every successive slice, the yet-unploughed field has a rectangular shape. Each slice has a span of 1, and the length and width of the field are the integers n and m.</p>

<p>Unfortunately, Byteasar has only one puny and frail nag (horse) at his disposal for the ploughing. Once the nag starts to plough a slice, it won&#39;t stop until the slice is completely ploughed. However, if the slice is to much for the nag to bear, it will die of exhaustion, so Byteasar has to be careful. After every ploughed slice, the nag can rest and gather strength. The difficulty of certain parts of the field varies, but Byteasar is a good farmer and knows his field well, hence he knows every part&#39;s ploughing-difficulty.</p>

<p>Let us divide the field into m x n unitary squares - these are called tiles in short. We identify them by their coordinates (i,j), for 1 &le; i &le; m and 1 &le; j &le; n. Each tile has its ploughing-difficulty - a non-negative integer. Let t<sub>i,j</sub> denote the difficulty of the tile which coordinates are (i,j). For every slice, the sum of ploughing-difficulties of the tiles forming it up cannot exceed a certain constant k - lest the nag dies.</p>

<p>A difficult task awaits Byteasar: before ploughing each subsequent slice he has to decide which edge of the field he&#39;ll plough, so that the nag won&#39;t die. On the other hand, he&#39;d like to plough as few slices as possible.</p>

<p>Write a programme that:</p>

<ul>
	<li>reads the numbers k, m and n from the input, as well as the ploughing-difficulty coefficients,</li>
	<li>determines the best way to plough Byteasar&#39;s field,</li>
	<li>writes the result to the output.</li>
</ul>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>There are three positive integers in the first line of the input: k, m and n, separated by single spaces, 1 &le; k &le; 200,000,000, 1 &le; m,n &le; 2,000. In the following n lines there are the ploughing-difficulty coefficients. The line no. j+1 contains the coefficients t<sub>1.j</sub>,t<sub>2.j</sub>,&hellip;,t<sub>m.j</sub>, separated by single spaces, 0 &le; t<sub>i.j</sub> &le; 100,000.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Your program should write one integer to the output: the minimum number of slices required to plough the field while satisfying the given conditions. Since we care for animals, we guarantee that the field can be ploughed according to the above rules. But remember, saving the nag is up to you!</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
12 6 4
6 0 4 8 0 5
0 4 5 4 6 0
0 5 6 5 6 0
5 4 0 0 5 4
```

### 예제 출력 1

```
8
```

## 힌트

<div id="problem_hint" class="problem-text">
				<p><img alt="" src="https://onlinejudgeimages.s3.amazonaws.com/problem/8131/1.gif" style="height:90px; width:134px" /></p>

<p>The illustration above shows the optimal ploughing of the field from the example.</p>

				</div>
