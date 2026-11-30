
set n [gets stdin]

set res 1

for {set i 1} {$i <= $n} {incr i} {
    set res [expr {$res * $i}]
}

puts $res
