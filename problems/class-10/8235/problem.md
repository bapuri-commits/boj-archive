# 8235. Prefixuffix

- 시간 제한: 3 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/8235)

## 문제

<div id="problem_description" class="problem-text">
				<p>We consider strings consisting of lowercase letters of the English alphabet in this problem. An initial fragment of a given string is called its prefix. A final (terminal) fragment of a given string is called its suffix. In particular, the empty string is both a prefix and a suffix of any string. Two strings are cyclically equivalent if one of them can be obtained from another by moving its certain suffix from the end of the string to its beginning. For example, the strings ababba and abbaab are cyclically equivalent, whereas the strings ababba and ababab are not. In particular, every string is cyclically equivalent to itself.</p>

<p>A string t consisting of n letters is given. We are looking for its prefix p and suffix s of equal length such that:</p>

<ul>
	<li>p and s are cyclically equivalent,</li>
	<li>the common length of p and s does not exceed \( \frac {n}{2} \)(i.e., the prefix p and the suffix s do not overlap in t), and</li>
	<li>the common length of p and s is maximized.</li>
</ul>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>The first line of the standard input contains a single integer n (1 &le; n &le; 1,000,000) denoting the length of the string t. The second line of input contains the string t itself, consisting of n lowercase letters of the English alphabet.</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>Your program should print a single integer in the first and only line of the standard output, namely the common length of the prefix p and the suffix s that we are looking for.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
15
ababbabababbaab
```

### 예제 출력 1

```
6
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
