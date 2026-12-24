
int tribonacci(int n) {
   int *array = calloc(38 , sizeof(int));

   array[0] = 0 , array[1] = 1 , array[2] = 1;

   for(int i = 3 ; i <= n ; i++){
        array[i] = array[i - 1] + array[i - 2] + array[i - 3];
   }

   return array[n];
}