# Day 102 – Trie Insert and Search

## Problem

Store lowercase English words in a Trie and check whether a requested word exists in it.

## Example

Input:

```text
4
apple app bat ball
app
```

Output:

```text
app is present
```

## Approach

1. Start with an empty root node.
2. Insert each word character by character.
3. Create a child node when a character path does not exist.
4. Mark the last node of every inserted word.
5. Follow the requested word's path to determine whether it was stored.

## Complexity Analysis

- Insert: O(L)
- Search: O(L)
- Space Complexity: O(total characters stored)

Here, `L` is the length of a word.

## Concepts Used

- Trie
- Prefix Tree
- Arrays
- Pointers
- String Searching

## What I Learned

A Trie stores common prefixes only once, which makes word and prefix operations efficient.
