
def validate(input_str, output_str):
    try:
        lines = output_str.strip().split('\n')
        # Filter out empty lines
        lines = [l.strip() for l in lines if l.strip()]
        
        if not lines:
            return False, "Empty output"
            
        if lines[0] == "No solution":
            # Just check if input actually has no solution?
            # For 8 Queens, we know solution exists.
            # Assuming N >= 4 for test cases where solution exists.
            # Lets try to read N.
            try:
                N = int(input_str.strip())
                if N >= 4:
                    return False, f"Solution exists for N={N}, but output says 'No solution'"
                return True, "Correctly identified no solution"
            except:
                pass
            return True, "No solution"

        # Parse Grid
        N = len(lines)
        grid = []
        for line in lines:
            # Expected format: ". Q . ." or "Q . . ."
            # Remove spaces
            row_str = line.replace(" ", "")
            if len(row_str) != N:
                 return False, f"Row length mismatch. Expected {N}, got {len(row_str)}. Line: '{line}'"
            grid.append(row_str)
            
        # Parse Input N to verify size matches
        try:
             input_N = int(input_str.strip())
             if N != input_N:
                 return False, f"Grid size mismatch. Input N={input_N}, Output Rows={N}"
        except:
             pass # unable to parse input N, proceed with inferred N

        # Check Queens
        queens = [] # (r, c)
        for r in range(N):
            for c in range(N):
                char = grid[r][c]
                if char == 'Q':
                    queens.append((r, c))
                elif char != '.':
                    return False, f"Invalid character '{char}' at ({r},{c})"
        
        if len(queens) != N:
            return False, f"Found {len(queens)} queens, expected {N}"

        # Check Attacks
        for i in range(len(queens)):
            for j in range(i + 1, len(queens)):
                r1, c1 = queens[i]
                r2, c2 = queens[j]
                
                # Same Row (impossible by parsing logic if 1 Q per row check is needed separate? No, we just collected coordinates)
                if r1 == r2: return False, f"Queens at ({r1},{c1}) and ({r2},{c2}) share row."
                # Same Col
                if c1 == c2: return False, f"Queens at ({r1},{c1}) and ({r2},{c2}) share column."
                # Diagonal
                if abs(r1 - r2) == abs(c1 - c2): return False, f"Queens at ({r1},{c1}) and ({r2},{c2}) attack diagonally."

        return True, "Valid N-Queens solution"

    except Exception as e:
        return False, f"Validation Error: {str(e)}"
