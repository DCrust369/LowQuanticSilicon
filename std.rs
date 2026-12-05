#![no_std]
#![no_core]
#![no_main]
#[no_mangle]

#![panic_hadler]
fn ArenaAlloc() {
    const ArenaAlloc = 128;
    /*
    O arena é uma POOL MAX
    como se eu fizesse um 
    #define POOL_MAX 100 em C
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
    Qualquer numero definido é um Allocate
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