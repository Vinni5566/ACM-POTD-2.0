#!/usr/bin/env tclsh

gets stdin line
lassign $line n m k

if {$k % $n == 0} {
    set col [expr {$k / $n}]
} else {
    set col [expr {$k / $n + 1}]
}

set row [expr {$k - (($col - 1) * $n)}]

set res [expr {$m * ($row - 1) + $col}]

puts $res