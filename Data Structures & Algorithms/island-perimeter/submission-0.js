class Solution {
    /**
     * @param {number[][]} grid
     * @return {number}
     */
    islandPerimeter(grid) {

        let perimeter = 0; 
        let overlap =0;

        for(let i =0; i< grid.length; i++){
            for(let j =0; j< grid[0].length; j++){
                if(grid[i][j]==1){
                    perimeter+=4;

                    if (i >= 0 && j >= 0 && i < grid.length && j < grid[0].length){

                        if (i > 0 && grid[i - 1][j] == 1) {
                            overlap += 2;
                        }
                        if (j > 0 && grid[i][j - 1] == 1) {
                            overlap += 2;
                        }
                    }




                }
     

            
            
            }
        }
        return perimeter - overlap;
    }
}
