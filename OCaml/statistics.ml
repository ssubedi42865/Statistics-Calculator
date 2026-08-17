let mean l=let s=List.fold_left (+) 0 l in float_of_int s /. float_of_int(List.length l)
let median l=let s=List.sort compare l in let n=List.length s in if n mod 2=0 then (float_of_int(List.nth s (n/2-1))+.float_of_int(List.nth s (n/2)))/.2. else float_of_int(List.nth s (n/2))
let mode l =
  let count x =
    List.fold_left (fun acc y -> if x = y then acc + 1 else acc) 0 l
  in
  let unique = List.sort_uniq compare l in
  let counts = List.map (fun x -> (x, count x)) unique in
  let max_count =
    List.fold_left (fun acc (_, v) -> max acc v) 0 counts
  in
  List.iter
    (fun (x, v) -> if v = max_count then Printf.printf "%d " x)
    counts
let ()=let n=[2;5;7;5;8;9;5;10;4] in Printf.printf "Mean: %.2f\n"(mean n);Printf.printf "Median: %.2f\n"(median n);print_string "Mode: ";mode n;print_newline()