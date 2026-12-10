/******************************************************************************
*  Filename:       rf_patch_mce_thread.c
*
*  Description: RF core patch for Thread over sub 1G support in CC13x4 and CC26x4
*
*  Copyright (c) 2015-2026, Texas Instruments Incorporated
*  All rights reserved.
*
*  Redistribution and use in source and binary forms, with or without
*  modification, are permitted provided that the following conditions are met:
*
*  1) Redistributions of source code must retain the above copyright notice,
*     this list of conditions and the following disclaimer.
*
*  2) Redistributions in binary form must reproduce the above copyright notice,
*     this list of conditions and the following disclaimer in the documentation
*     and/or other materials provided with the distribution.
*
*  3) Neither the name of the ORGANIZATION nor the names of its contributors may
*     be used to endorse or promote products derived from this software without
*     specific prior written permission.
*
*  THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
*  AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
*  IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
*  ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE
*  LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
*  CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
*  SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
*  INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
*  CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
*  ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
*  POSSIBILITY OF SUCH DAMAGE.
*
******************************************************************************/


#include <stdint.h>
#include "rf_patch_mce_thread.h"
#include <ti/devices/DeviceFamily.h>
#include DeviceFamily_constructPath(inc/hw_types.h)

#ifndef MCE_PATCH_TYPE
#define MCE_PATCH_TYPE static const uint32_t
#endif

#ifndef PATCH_FUN_SPEC
#define PATCH_FUN_SPEC
#endif

#ifndef RFC_MCERAM_BASE
#define RFC_MCERAM_BASE 0x21008000
#endif

MCE_PATCH_TYPE patchThreadMce[340] = { 
   0xf70360b4,
   0xc39b9b3a,
   0x2fca744a,
   0x01e0079d,
   0x00007f7f,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00030000,
   0x001f0000,
   0x00000000,
   0x000f4000,
   0x00000004,
   0x00090001,
   0x80000420,
   0x0000018a,
   0x002e0f90,
   0x0a11111e,
   0x0b600000,
   0x40100000,
   0x00000040,
   0x1e1e001c,
   0x8004041e,
   0x32000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x02090000,
   0x001f4020,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00001000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x00000000,
   0x72237311,
   0x720e720d,
   0x7210720f,
   0x726872e9,
   0x7203a35d,
   0xa00d7204,
   0x7305a00c,
   0x73967306,
   0x13c07296,
   0xb0d09010,
   0x66a2c030,
   0xa0d07100,
   0x721bb110,
   0x10208162,
   0x06703952,
   0x16300020,
   0x14011101,
   0x60de6c01,
   0x610560ea,
   0x616f613c,
   0x60de60de,
   0x122060e1,
   0x121060e2,
   0x73127311,
   0x81b17313,
   0x91b00010,
   0x60c7b070,
   0xc2b2c2d1,
   0x1820c680,
   0x6e236f13,
   0x16121611,
   0xc68268ee,
   0x1820ca10,
   0x120340fb,
   0x16126e23,
   0x787068f8,
   0xc1409cd0,
   0x83309ce0,
   0x12209d00,
   0xb68c99e0,
   0x729660e1,
   0x91f0c130,
   0x1213b113,
   0xb0e8b128,
   0xb1287100,
   0x9233a0e8,
   0x1e008cd0,
   0x99804118,
   0xb111b960,
   0x7100b0d1,
   0xb002b012,
   0xb013b683,
   0xb111b003,
   0x7296a0d1,
   0x7100b0d3,
   0xa0d3b113,
   0xc0001000,
   0xc0209960,
   0xb0d19980,
   0x9960c030,
   0xb1117100,
   0x7296a0d1,
   0xa0037268,
   0x7268a002,
   0x73067305,
   0x72967396,
   0xc7c0a230,
   0x60e19010,
   0x94c07810,
   0x960095e0,
   0x96409620,
   0x94d07820,
   0x961095f0,
   0x96509630,
   0x95c07830,
   0x95d07840,
   0x8240b68b,
   0x45552230,
   0x7100b0d5,
   0xa0d5b115,
   0x7296614d,
   0xc030a3a7,
   0xb00291e0,
   0xb006b004,
   0xb121b00d,
   0x7100b0e1,
   0xb00ca0e1,
   0xa00cb01c,
   0x90507850,
   0x78609030,
   0x90409060,
   0xb0e1b121,
   0xb0727100,
   0xa00ca0e1,
   0xb08eb01c,
   0x95c07830,
   0x95d07840,
   0x95b0c1f0,
   0x72a1729e,
   0x93308d00,
   0x8460a230,
   0x84613180,
   0x39813181,
   0x94500010,
   0x06f58195,
   0x1217120e,
   0x12f01206,
   0xc1c09440,
   0xb4729440,
   0xae90b011,
   0x1208ae91,
   0xb3a5120a,
   0xc780a3a7,
   0xb3a76996,
   0x8230a3a5,
   0x45a12250,
   0x8240b235,
   0x459d2230,
   0xb10cb115,
   0x7100b14c,
   0xb230b073,
   0xb14ca472,
   0xb441a10c,
   0x22508090,
   0xc1a04679,
   0xb121b0e1,
   0x69af7100,
   0xb00ca0e1,
   0xbe91bea1,
   0x66a2c040,
   0xb07e7100,
   0xbea1ae91,
   0xbea2be92,
   0xbbce7100,
   0x8e60ae92,
   0x31203180,
   0x3d203d80,
   0x14011001,
   0x3d201401,
   0x13f21410,
   0x04203962,
   0x04218331,
   0x04201410,
   0x83310bf2,
   0x14100421,
   0xbea19330,
   0x7100be91,
   0x7100bea1,
   0xbea1b07f,
   0xbea2be92,
   0xae927100,
   0xbbce1206,
   0x1e368e5f,
   0x1e0f4200,
   0x1e164207,
   0x819041f1,
   0x1c0f06f0,
   0x12164675,
   0x81906207,
   0x06f03940,
   0x46751c0f,
   0x12021205,
   0xc3001236,
   0xc0509070,
   0x788066a2,
   0x62079450,
   0x91cf1647,
   0x1e008180,
   0x1c704207,
   0x8a104a15,
   0x467b2220,
   0xbea17100,
   0xbe92b07f,
   0x7100bea2,
   0x662bae92,
   0x8e5fbbce,
   0xc06061e5,
   0xa23566a2,
   0x7203a230,
   0x73057204,
   0xa00d7306,
   0xa002a00c,
   0xa006a004,
   0x726872e9,
   0x73067305,
   0x72967396,
   0x901013c0,
   0xbbce60e1,
   0x1e8b10fb,
   0x1a8b4a30,
   0xc080c0cc,
   0x163018b0,
   0x14011101,
   0x908c6c01,
   0x908c908c,
   0x908c908c,
   0x908c908c,
   0x0000908c,
   0xba8e0000,
   0x86791000,
   0x1000b082,
   0x8673ba8e,
   0xb083b083,
   0xba8e1000,
   0x1e8f8674,
   0x1c394a56,
   0x1c494e5d,
   0x31184e60,
   0x7000311a,
   0x4a5d1c39,
   0x4a601c49,
   0x311a3118,
   0x33187000,
   0x6262311a,
   0x331a3118,
   0x89de99c8,
   0x4e701e8e,
   0x89de99ca,
   0x4e6b1e8e,
   0xc0087000,
   0xb085c00a,
   0x7000b080,
   0xc00ac008,
   0xb071b084,
   0xd0707000,
   0x66a29a6f,
   0xba12616f,
   0xb13c6207,
   0x7100b0fc,
   0x6682a0fc,
   0x61e5662b,
   0x12021209,
   0x120dc0cc,
   0x8675ba8e,
   0x4a8d1c59,
   0x4e931c52,
   0x1059629a,
   0x18501200,
   0x10db1002,
   0x1052629a,
   0x18501200,
   0x10db1009,
   0x629a168b,
   0x1e8d161d,
   0x908c429f,
   0x10bf6286,
   0x7000908c,
   0x8a409a50,
   0x46a32200,
   0x7000ba30
};

PATCH_FUN_SPEC void rf_patch_mce_thread(void)
{
#ifdef __PATCH_NO_UNROLLING
   uint32_t i;
   for (i = 0; i < 340; i++) {
      HWREG(RFC_MCERAM_BASE + 4 * i) = patchThreadMce[i];
   }
#else
   const uint32_t *pS = patchThreadMce;
   volatile unsigned long *pD = &HWREG(RFC_MCERAM_BASE);
   uint32_t t1, t2, t3, t4, t5, t6, t7, t8;
   uint32_t nIterations = 42;

   do {
      t1 = *pS++;
      t2 = *pS++;
      t3 = *pS++;
      t4 = *pS++;
      t5 = *pS++;
      t6 = *pS++;
      t7 = *pS++;
      t8 = *pS++;
      *pD++ = t1;
      *pD++ = t2;
      *pD++ = t3;
      *pD++ = t4;
      *pD++ = t5;
      *pD++ = t6;
      *pD++ = t7;
      *pD++ = t8;
   } while (--nIterations);

   t1 = *pS++;
   t2 = *pS++;
   t3 = *pS++;
   t4 = *pS++;
   *pD++ = t1;
   *pD++ = t2;
   *pD++ = t3;
   *pD++ = t4;
#endif
}
