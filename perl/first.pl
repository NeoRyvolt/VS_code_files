use strict;
use warnings;
print "Hello, World!\n";
print "enter your name \n";
my $name = <STDIN>;
print "\n your name is $name \n";
print "lets see if your name has 'er' in it\n";
if ($name =~ /er/){
    print"your name has er in it\n";
}
else{
    print"your name doesn't have er in it\n";
}
my $access = "User";

if ($name =~ /Harsh Verma/ig){
    $access = "Admin";
}
print "You are an $access \n";
$name =~ s/Harsh Verma/Anonymous/;
print "your name is now $name\n";

