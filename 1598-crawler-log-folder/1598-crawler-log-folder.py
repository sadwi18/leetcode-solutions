class Solution:
    def minOperations(self, logs: list[str]) -> int:
        st = []
        for i in range(len(logs)):
            if logs[i]=="../":
                if st:
                    st.pop()
            elif logs[i]=="./":
                continue
            else :
                st.append(logs[i])
        return len(st)
                