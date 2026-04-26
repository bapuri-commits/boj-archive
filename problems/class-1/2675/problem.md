# 2675. 문자열 반복

- 시간 제한: 1 초
- 메모리 제한: 128 MB
- [백준에서 보기](https://www.acmicpc.net/problem/2675)

## 문제

<div id="problem_description" class="problem-text">
				<p>문자열 S를 입력받은 후에, 각 문자를 R번 반복해 새 문자열 P를 만든 후 출력하는 프로그램을 작성하시오. 즉, 첫 번째 문자를 R번 반복하고, 두 번째 문자를 R번 반복하는 식으로 P를 만들면 된다. S에는 QR Code &quot;alphanumeric&quot; 문자만 들어있다.</p>

<p>QR Code &quot;alphanumeric&quot; 문자는 <code>0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ\$%*+-./:</code> 이다.</p>

				</div>

## 입력

<div id="problem_input" class="problem-text">
					<p>첫째 줄에 테스트 케이스의 개수 T(1 &le; T &le; 1,000)가 주어진다. 각 테스트 케이스는 반복 횟수 R(1 &le; R &le; 8), 문자열 S가 공백으로 구분되어 주어진다. S의 길이는 적어도 1이며, 20글자를 넘지 않는다.&nbsp;</p>

					</div>

## 출력

<div id="problem_output" class="problem-text">
					<p>각 테스트 케이스에 대해 P를 출력한다.</p>

					</div>

## 제한

<div id="problem_limit" class="problem-text">
						</div>

## 예제

### 예제 입력 1

```
2
3 ABC
5 /HTP
```

### 예제 출력 1

```
AAABBBCCC
/////HHHHHTTTTTPPPPP
```

## 힌트

<div id="problem_hint" class="problem-text">
				
				</div>
