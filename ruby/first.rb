puts "this program is to perform any operation on 2 integers the input and output will be only in integers"
puts "enter the first number you want to perform operations on"
a = gets.chomp.to_i
puts "enter the second number"
b = gets.chomp.to_i
puts "choos any operation among these add sub multiply divide"
c = gets.chomp.to_s
case c
when "add"
    puts "#{a} + #{b} = #{a+b}"
when "sub"
    puts "#{a} - #{b} = #{a-b}"
    puts "#{b} - #{a} = #{b-a}"
when "multiply"
    puts "#{a} * #{b} = #{a*b}"
when "divide"
    puts "#{a} / #{b} = #{a/b}"
else
    puts "you made a type or selected a unavaillable operation"
end