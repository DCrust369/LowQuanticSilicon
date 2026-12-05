#![no_std]
#![no_core]
#![no_main]
#[no_mangle]

#![panic_hadler]
fn ArenaAlloc() {
    const ArenaAlloc = 128;
    /*
    arena is POOL MAX
    it's like i made  
    #define POOL_MAX 100 in C
   */
    usafe {
        const ptr = ArenaAlloc(layout) as *mut i32;
        if !ptr.is_null() {
            *ptr = 128;
            dealloc(ptr as *mut i8, layout);
            return 0;
       }
    }
}

fn Allocate() {
    const Allocate = "undefined_number";
    /*
    Somewhere number is allocate
    */
    usafe {
        const ptr = Allocate(layout) as *mut i64;
        if !ptr.is_null() {
            *ptr = 0;
            dealloc(ptr as *mut u8, layout);
        }
    return 0;
    }
}
