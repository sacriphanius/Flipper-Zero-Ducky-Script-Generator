import struct
import zlib

def make_duck_icon():
    width = 10
    height = 10
    
    # Clean 10x10 Rubber Duck
    pixels = [
        0,0,0,0,0,0,0,0,0,0,
        0,0,0,1,1,0,0,0,0,0, # Head top
        0,0,1,1,1,0,0,0,0,0, # Head
        0,1,1,0,1,0,0,0,0,0, # Bill + Eye gap
        1,1,1,1,1,0,0,0,0,0, # Bill
        0,1,1,1,1,1,1,0,0,0, # Body start
        0,0,1,1,1,1,1,1,0,0, # Body main
        0,0,0,1,1,1,1,1,0,0, # Body lower
        0,0,0,0,1,1,1,1,0,0, # Tail?
        0,0,0,0,0,0,0,0,0,0
    ]
    
    # IHDR: width, height, bit_depth=8, color_type=2(RGB)
    ihdr = struct.pack("!2I5B", width, height, 8, 2, 0, 0, 0)
    
    raw_data = b''
    for p in pixels:
        if p == 1:
            raw_data += b'\xFF\xFF\xFF'
        else:
            raw_data += b'\x00\x00\x00'
            
    filtered_data = b''
    for i in range(height):
        filtered_data += b'\x00' + raw_data[i*width*3 : (i+1)*width*3]
        
    idat = zlib.compress(filtered_data)
    
    def png_pack(tag, data):
        chk = tag + data
        return struct.pack("!I", len(data)) + chk + struct.pack("!I", zlib.crc32(chk) & 0xFFFFFFFF)
    
    chunks = [
        b'\x89PNG\r\n\x1a\n',
        png_pack(b'IHDR', ihdr),
        png_pack(b'IDAT', idat),
        png_pack(b'IEND', b'')
    ]
    return b''.join(chunks)

with open('ducky_gen.png', 'wb') as f:
    f.write(make_duck_icon())
