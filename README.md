# The Two-Child Problem
##  Model and assumptions
1. Each family has exactly two children.
2. Each child is independently a boy or a girl.
3. The probability of a boy is \(1/2\), and the probability of a girl is \(1/2\).
4. The older and younger children are distinguishable.
5. All information is interpreted as a conditioning event. The way that information is obtained must be specified.
## Ordered sample space

Because the children are distinguishable by birth order, the four possible outcomes are:

| Outcome | Older child | Younger child | Probability |
|---|---|---|---:|
| \(BB\) | Boy | Boy | \(1/4\) |
| \(BG\) | Boy | Girl | \(1/4\) |
| \(GB\) | Girl | Boy | \(1/4\) |
| \(GG\) | Girl | Girl | \(1/4\) |

The outcomes \(BG\) and \(GB\) are different: they describe different birth orders.

Let:

- \(A\): both children are boys.
- \(C\): at least one child is a boy.

Then:

\[
A=\{BB\}, \qquad C=\{BB,BG,GB\}.
\]

The event \(C\) removes \(GG\) from the sample space. The three remaining outcomes are equally likely, and exactly one of them is \(BB\). Therefore:

\[
\boxed{P(A\mid C)=\frac{1}{3}}
\]

This is the classic answer to the question:

> A family has two children. Given that at least one child is a boy, what is the probability that both children are boys?

---
