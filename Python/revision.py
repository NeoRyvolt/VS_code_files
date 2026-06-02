class test:
    abc = "this is here for testing"
    def show(self,abc):
        print(abc)
s1 = test
s1.abc = "changed"

print(s1.abc)
s1.show(s1.abc)