class Solution:
    def calPoints(self, operations: List[str]) -> int:
        record = []
        ops = {"+", "C", "D"}

        for op in operations:

            if op in ops:
                if op == "+":
                    record.append(record[-1] + record[-2])
                elif op == "C":
                    record.pop()
                elif op == "D":
                    record.append(record[-1] * 2)
            else:
                record.append(int(op))

        return sum(record)