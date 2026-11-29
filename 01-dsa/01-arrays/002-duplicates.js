function removeDuplicates(arr) {
  let set = new Set(arr);

  for (let value of set) {
    console.log(value);
  }

}

console.log(removeDuplicates([1, 2, 2, 3, 3, 4, 5, 6, 7, 8, 9, 10])); 