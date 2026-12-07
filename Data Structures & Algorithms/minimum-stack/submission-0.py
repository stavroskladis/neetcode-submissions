class MinStack:

    def __init__(self):
        self.stack = []
        self.prefix = []

    def push(self, val: int) -> None:
        self.stack.append(val)

        if len(self.prefix) > 0:
            new_min = min(self.prefix[-1], val)
        else:
            new_min = val
        self.prefix.append(new_min)
        
    def pop(self) -> None:
        self.stack.pop()
        self.prefix.pop()

    def top(self) -> int:
        return self.stack[-1]

    def getMin(self) -> int:
        return self.prefix[-1]     
