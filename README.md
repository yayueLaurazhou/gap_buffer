# GapBuffer
In this programming assignment, you will implement a sequential container class, which is optimized for fast inserttion and deletion operations at any position. For detailed description of HashMap and guidance on this assignment, you can refer to this [document](./doc/Short%20Assignment%203%20-%20Gap%20Buffer.pdf). To build and test your codes, you can refer to the following commands. You can selectively enable testcases corresponding to the functionalities you have already implemented by changing macro definitions in the header of [gap_buffer_test.cc](./gap_buffer_test.cc).

```shell
mkdir -p build && cd build
cmake ..
make
./gap_buffer_test
```

### ./gap_buffer_test didn't pass, so I create a test_sort, run 

`clang++ -std=c++17 -Wall test_sort.cpp -o test_sort`

and the error 

```
/Library/Developer/CommandLineTools/SDKs/MacOSX.sdk/usr/include/c++/v1/__algorithm/sort.h:647:5: error: indirection requires pointer operand ('const GapBufferIterator<char>' invalid)
    *__begin = _Ops::__iter_move(__pivot_pos);
    ^~~~~~~~
/Library/Developer/CommandLineTools/SDKs/MacOSX.sdk/usr/include/c++/v1/__algorithm/sort.h:803:20: note: in instantiation of function template specialization 'std::__partition_with_equals_on_right<std::_ClassicAlgPolicy, GapBufferIterator<char>, std::__less<void, void> &>' requested here
            : std::__partition_with_equals_on_right<_AlgPolicy, _RandomAccessIterator, _Compare>(__first, __last, __comp);
                   ^
/Library/Developer/CommandLineTools/SDKs/MacOSX.sdk/usr/include/c++/v1/__algorithm/sort.h:878:8: note: in instantiation of function template specialization 'std::__introsort<std::_ClassicAlgPolicy, std::__less<void, void> &, GapBufferIterator<char>, false>' requested here
  std::__introsort<_AlgPolicy,
       ^
/Library/Developer/CommandLineTools/SDKs/MacOSX.sdk/usr/include/c++/v1/__algorithm/sort.h:946:10: note: in instantiation of function template specialization 'std::__sort_dispatch<std::_ClassicAlgPolicy, GapBufferIterator<char>, std::__less<void, void>>' requested here
    std::__sort_dispatch<_AlgPolicy>(std::__unwrap_iter(__first), std::__unwrap_iter(__last), __comp);
         ^
/Library/Developer/CommandLineTools/SDKs/MacOSX.sdk/usr/include/c++/v1/__algorithm/sort.h:954:8: note: in instantiation of function template specialization 'std::__sort_impl<std::_ClassicAlgPolicy, GapBufferIterator<char>, std::__less<void, void>>' requested here
  std::__sort_impl<_ClassicAlgPolicy>(std::move(__first), std::move(__last), __comp);
       ^
/Library/Developer/CommandLineTools/SDKs/MacOSX.sdk/usr/include/c++/v1/__algorithm/sort.h:960:8: note: in instantiation of function template specialization 'std::sort<GapBufferIterator<char>, std::__less<void, void>>' requested here
  std::sort(__first, __last, __less<>());
       ^
test_sort.cpp:30:10: note: in instantiation of function template specialization 'std::sort<GapBufferIterator<char>>' requested here
    std::sort(buf.begin(), buf.end());
         ^
```