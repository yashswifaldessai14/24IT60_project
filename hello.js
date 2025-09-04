let n1=5
let n2=2
let operator='*'


  switch (operator) {
    case '+':
      result = n1 + n2;
      console.log("Display the result:",result);
      break;
    case '-':
      result = n1 - n2;
       console.log("Display the result:",result);
      break;
    case '*':
      result = n1 * n2;
       console.log("Display the result:",result);
      break;
    case '/':
      result = n1 / n2;
       console.log("Display the result:",result);
      break;
    default:
      result = 'Error: Invalid operator';
  
  return result;
  }
