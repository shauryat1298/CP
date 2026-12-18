```c++
string convert2Binary (int n){
    string res = "";
    while (n!=1){
        res += to_string(n%2);
        n/=2;
    }
    reverse(res);
    return res;
}
```

Time complexity- log(n), SC- log(n)

In int, computer stores 32 bits
eg. int x = 13;
computer stores 0000000000000000000001101

int = 32 bits
long long = 64 bits

**1's complement:** flip all the bits

**2's complement:** find 1's complement, add 1 to it

### Bit operators

AND, OR, XOR, SHIFT, NOT

- Right sift operator >>: 1101>>1 = 110
$$ n \gg k = \left\lfloor \frac{n}{2^k} \right\rfloor $$
- Left sift operator <<: 1101<<1 = 11010
$$ n \ll k = n \times 2^k $$

- 31st bit is always reserved for sign
- For storing a negative number, it stores the 2's complement
- Int range -2<sup>31</sup> to 2<sup>31</sup>-1

- NOT operator: flip, if -ve, convert to 2's complement, else stop
- To divide by 2, n>>1

### Bit manipulation tricks

1. Swap 2 numbers
```c++
a = a ^ b;
b = a ^ b;
a = a ^ b;
```

2. Check if the i<sup>th</sup> bit is set (1) or non-set (0)
    - Calculate (1<<i) & (n)
    - or Calculate ((n>>i) & 1)

3. Set the i<sup>th</sup> bit
    - Calucate N | (1<<i)

4. Clear the i<sup>th</sup> bit
    - Calculate N & ~(1<<i)

5. Toggle the i<sup>th</sup> bit
    - Calculate N ^ (1<<i)

6. Remove the last set bit (rightmost)
    - N & (N-1)

7. Check if a number is power of 2
    - if (N & (N-1))==0

8. Count set bits
    ```c++
    int countSetBits(int n){
        cnt=0;
        while(n>1){
            cnt += n&1;
            n = n>>1;
        }
        if (n==1) cnt+=1;
        return cnt;
    }
    ```
    OR
    ```c++
    cnt=0;
    while (n!=0){
        n = n&1;
        cnt++;
    }
    ```

9. Minimum bit flips to convert a number
    ```c++
    ans = start ^ goal;
    cnt=0;
    for (int i=0; i<32; i++){
        if (ans & (1<<i)) cnt++;
    }
    ```

10. Power set
    ```c++
    subsets = 1<<n;
    ans = [];
    for (num=0; num<subsets){
        list = [];
        for (i=0; i<n){
            if (num & (1<<i)) list.add(nums[i])
        }
        ans.insert(list);
    }
    ```
