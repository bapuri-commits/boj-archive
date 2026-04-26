# 16074. Mountaineers

- 시간 제한: 7 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/16074)

## 문제

<div id="problem_description" class="problem-text">
				<p>The Chilean Andes have become increasingly popular as a destination for backpacking and hiking. Many parts of the Andes are quite remote and thus dangerous. Because of this, the Ministry of Tourism wants to help travelers plan their trips. In particular, the travelers need to know how high they will have to climb during their journey, as this information will help them decide which equipment they need to bring. The Ministry has tasked you to provide the aspiring mountaineers with this data.</p>

<p>You are given a topographic map of a part of the Andes, represented as a two-dimensional grid of height values, as well as the list of origins and destinations. Mountaineers can move from each grid cell to any of the four adjacent cells. For each mountaineer find the minimal height that they must be able to reach in order to complete their journey</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The input consists of:</p>

<ul>
	<li>one line with three integers m, n and q (1 &le; m, n &le; 500, 1 &le; q &le; 10<sup>5</sup>), where m is the number of rows, n is the number of columns, and q is the number of mountaineers;</li>
	<li>m lines, each with n integers h<sub>1</sub>, . . . , h<sub>n</sub> (1 &le; h<sub>i</sub> &le; 10<sup>6</sup>), the height values in the map;</li>
	<li>q lines, each with four integers x<sub>1</sub>, y<sub>1</sub>, x<sub>2</sub>, y<sub>2</sub> (1 &le; x<sub>1</sub>, x<sub>2</sub> &le; m, 1 &le; y<sub>1</sub>, y<sub>2</sub> &le; n), describing a mountaineer who wants to trek from (x<sub>1</sub>, y<sub>1</sub>) to (x<sub>2</sub>, y<sub>2</sub>).</li>
</ul>

<p>The top left cell of the grid has coordinates (1, 1) and the bottom right cell has coordinates (m, n).</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Output q integers, the minimal height for each mountaineer, in the same order as in the input.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
3 5 3
1 3 2 1 3
2 4 5 4 4
2 1 3 2 2
1 1 3 2
2 4 2 2
1 4 3 4
```

### 예제 출력 1

```
2
4
3
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
