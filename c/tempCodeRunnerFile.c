idx = -1;

        // Find the shortest available process
        for (i = 0; i < n; i++) {
            if (!done[i] && at[i] <= time) {
                if (idx == -1 || bt[i] < bt[idx]) {
                    idx = i;
                }
            }
        }

        // CPU is idle if no process has arrived
        if (idx =