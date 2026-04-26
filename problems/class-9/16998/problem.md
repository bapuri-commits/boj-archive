# 16998. It’s a Mod, Mod, Mod, Mod World

- 시간 제한: 5 초
- 메모리 제한: 512 MB
- [백준에서 보기](https://www.acmicpc.net/problem/16998)

## 문제

<p>You are given multiple problems with three integers p, q, and n. Find \(\displaystyle\sum_{i=1}^{n}{((p \cdot i) \text{ mod } q)}\). That is, the first n multiples of p, modulo q, summed. Note that the overall sum has no modulus.</p>

## 입력

<p>Each input will begin with a line with a single integer W (1 &le; W &le; 10<sup>5</sup>), which is the number of cases you must solve.</p>

<p>Each of the next W lines will contain three space-separated integers p, q and n (1 &le; p, q, n &le; 10<sup>6</sup>), which are the parameters of the problem as described above.</p>

## 출력

<p>Output W lines, each with the answer for a given instance of the problem, in the order that they appear in the input.</p>

## 예제

### 예제 입력 1

```
3
2 7 2
1 4 5
3 8 10
```

### 예제 출력 1

```
6
7
37
```
