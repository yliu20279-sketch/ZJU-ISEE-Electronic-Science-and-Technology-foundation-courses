#! /bin/bash
echo "开始评测"

declare -i tot
tot=0

rm -f *.o
gcc ./test1.c ./src/matlab.c -I./src/ -o judge
echo "Case 0:"
output=`./judge`
if [ $? == 0 ]
then
    tot=$tot+2
    echo "Case 0 passed, accumulated score + 2"
else
    echo "Case 0 failed"
fi
echo "Case 0 output:"
echo "$output"
echo ""

rm -f *.o
gcc ./test2.c ./src/matlab.c -I./src/ -o judge
echo "Case 1"
output=`./judge`
if [ $? == 0 ]
then
    tot=$tot+2
    echo "Case 1 passed, accumulated score + 2"
else
    echo "Case 1 failed"
fi
echo "Case 1 output:"
echo "$output"
echo ""

rm -f *.o
gcc ./test3.c ./src/matlab.c -I./src/ -o judge
echo "Case 2"
output=`./judge`
if [ $? == 0 ]
then
    tot=$tot+3
    echo "Case 2 passed, accumulated score + 3"
else
    echo "Case 2 failed"
fi
echo "Case 2 output:"
echo "$output"
echo ""

rm -f *.o
gcc ./test4.c ./src/matlab.c -I./src/ -o judge
echo "Case 3"
output=`./judge`
if [ $? == 0 ]
then
    tot=$tot+3
    echo "Case 3 passed, accumulated score + 3"
else
    echo "Case 3 failed"
fi
echo "Case 3 output:"
echo "$output"
echo ""

rm -f *.o
gcc ./test5.c ./src/matlab.c -I./src/ -o judge
echo "Case 4"
output=`./judge`
if [ $? == 0 ]
then
    tot=$tot+3
    echo "Case 4 passed, accumulated score + 3"
else
    echo "Case 4 failed"
fi
echo "Case 4 output:"
echo "$output"
echo ""

rm -f *.o
gcc ./test6.c ./src/matlab.c -I./src/ -o judge
echo "Case 5"
output=`./judge`
if [ $? == 0 ]
then
    tot=$tot+2
    echo "Case 5 passed, accumulated score + 2"
else
    echo "Case 5 failed"
fi
echo "Case 5 output:"
echo "$output"
echo ""

echo $tot > $1
