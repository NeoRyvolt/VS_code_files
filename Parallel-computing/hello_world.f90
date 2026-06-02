program hello
    implicit none
    integer :: i
    real :: x
    real :: n
    
    call hello_world()
    print *, "Enter an integer:"
    read *, i
    print *, "You entered:", i
    print *, "Enter a real number:"
    read *, x
    if ( x>i ) then
        n = x/i
    else
        n = i/x
    end if
    print "(A, F0.2)", "The result of i/x is:", n
    
    contains
    subroutine hello_world()
        print *, "Hello, World!"
    end subroutine hello_world
end program hello
