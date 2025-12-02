#[inline(never)]
#[unsafe(no_mangle)]
fn plus_one(x: u32) -> u32 {
    x + 1
}

fn main() {
    println!("{}", plus_one(3));
}
