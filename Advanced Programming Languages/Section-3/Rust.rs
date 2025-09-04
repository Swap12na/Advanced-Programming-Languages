fn main() {
    let data = vec![1, 2, 3, 4, 5];   // memory allocated on heap
    let borrowed = &data;             // borrow reference, no copy
    println!("Borrowed: {:?}", borrowed);

    // After this scope, Rust automatically frees memory
    // No need for manual free(), no garbage collector
}
