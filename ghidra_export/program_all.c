// Open Camera Firmware - Full Decompiled Program (03_program.bin)
// Total functions: 6

// === Reset @ 0x00000000 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void Reset(void)

{
  undefined4 unaff_r8;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr1;
  undefined4 in_cr8;
  
  if (in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!in_ZR && in_NG == in_OV) {
    coprocessor_moveto(8,7,2,unaff_r8,in_cr1,in_cr8);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void UndefinedInstruction(void)

{
  undefined4 unaff_r8;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr1;
  undefined4 in_cr8;
  
  if (!in_ZR && in_NG == in_OV) {
    coprocessor_moveto(8,7,2,unaff_r8,in_cr1,in_cr8);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(void)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    software_interrupt(0xa2d7e2);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(void)

{
  uint unaff_r7;
  byte in_CY;
  bool in_OV;
  
  if (!in_OV) {
    in_CY = 0xffffffde < unaff_r7 || CARRY4(unaff_r7 + 0x21,(uint)in_CY);
  }
  if (!(bool)in_CY) {
    software_interrupt(0x224596);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === IRQ @ 0x00000018 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void IRQ(void)

{
  bool in_CY;
  
  if (!in_CY) {
    software_interrupt(0x224596);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(void)

{
  bool in_CY;
  
  if (!in_CY) {
    software_interrupt(0x224596);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


