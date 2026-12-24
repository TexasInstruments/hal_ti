/******************************************************************************

 @file  ctrl_opt_conn_subrate.c

 @brief Implementation of the feature wrapper functions that direct to the full
        feature implementations.
        Enabling the feature by linking the wrapper functions to the real
        implementations defined in the library.

        Usage:
        Include this file in the build only when the feature is enabled.
        Add to the project USE_SUBRATE_CONN defines
        The real functions must be implemented in the linked library.

 Group: WCS, BTS
 Target Device: cc23xx

 ******************************************************************************
 
 Copyright (c) 2025-2026, Texas Instruments Incorporated

 All rights reserved not granted herein.
 Limited License.

 Texas Instruments Incorporated grants a world-wide, royalty-free,
 non-exclusive license under copyrights and patents it now or hereafter
 owns or controls to make, have made, use, import, offer to sell and sell
 ("Utilize") this software subject to the terms herein. With respect to the
 foregoing patent license, such license is granted solely to the extent that
 any such patent is necessary to Utilize the software alone. The patent
 license shall not apply to any combinations which include this software,
 other than combinations with devices manufactured by or for TI ("TI
 Devices"). No hardware patent is licensed hereunder.

 Redistributions must preserve existing copyright notices and reproduce
 this license (including the above copyright notice and the disclaimer and
 (if applicable) source code license limitations below) in the documentation
 and/or other materials provided with the distribution.

 Redistribution and use in binary form, without modification, are permitted
 provided that the following conditions are met:

   * No reverse engineering, decompilation, or disassembly of this software
     is permitted with respect to any software provided in binary form.
   * Any redistribution and use are licensed by TI for use only with TI Devices.
   * Nothing shall obligate TI to provide you with source code for the software
     licensed and provided to you in object code.

 If software source code is provided to you, modification and redistribution
 of the source code are permitted provided that the following conditions are
 met:

   * Any redistribution and use of the source code, including any resulting
     derivative works, are licensed by TI for use only with TI Devices.
   * Any redistribution and use of any object code compiled from the source
     code and any resulting derivative works, are licensed by TI for use
     only with TI Devices.

 Neither the name of Texas Instruments Incorporated nor the names of its
 suppliers may be used to endorse or promote products derived from this
 software without specific prior written permission.

 DISCLAIMER.

 THIS SOFTWARE IS PROVIDED BY TI AND TI'S LICENSORS "AS IS" AND ANY EXPRESS
 OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES
 OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED.
 IN NO EVENT SHALL TI AND TI'S LICENSORS BE LIABLE FOR ANY DIRECT, INDIRECT,
 INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT
 NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE,
 DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY
 OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING
 NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE,
 EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.

 ******************************************************************************
 
 
 *****************************************************************************/

#include "ti/ble/stack_util/lib_opt/opt_dependencies.h"
#include "ti/ble/stack_util/lib_opt/ctrl_stub_conn_subrate.h"

#if defined(USE_SUBRATE_CONN)



uint8_t OPT_LL_ConnSubrate_Alloc(void)
{
    return LL_ConnSubrate_Alloc();
}

void OPT_LL_ConnSubrate_Free(void)
{
    LL_ConnSubrate_Free();
}

void OPT_LL_ConnSubrate_InitConn(uint8_t connId)
{
    LL_ConnSubrate_InitConn(connId);
}

void OPT_LL_ConnSubrate_ResetConn(uint8_t connId)
{
    LL_ConnSubrate_ResetConn(connId);
}

bool OPT_LL_ConnSubrate_IsEnable(void)
{
    return LL_ConnSubrate_IsEnable();
}

void OPT_LL_ConnSubrate_SetFeatureBit(void)
{
    LL_ConnSubrate_SetFeatureBit();
}

void OPT_LL_ConnSubrate_HandleRxPackets(llConnState_t* connPtr, uint8_t* pBuf, uint8_t opcode)
{
    LL_ConnSubrate_HandleRxPackets(connPtr, pBuf, opcode);
}

void OPT_LL_ConnSubrate_HandleRejectRcvd(llConnState_t* connPtr, uint8_t errorCode)
{
    LL_ConnSubrate_HandleRejectRcvd(connPtr, errorCode);
}

void OPT_LL_ConnSubrate_SetupCtrlPkt(llConnState_t* connPtr, uint8_t ctrlPkt, uint8_t* pData)
{
    LL_ConnSubrate_SetupCtrlPkt(connPtr, ctrlPkt, pData);
}

uint8_t OPT_LL_ConnSubrate_HandleProcedure(llConnState_t* connPtr, uint8_t opcode)
{
    return LL_ConnSubrate_HandleProcedure(connPtr, opcode);
}

uint16_t OPT_LL_ConnSubrate_PostProcess(llConnState_t* connPtr)
{
    return LL_ConnSubrate_PostProcess(connPtr);
}

uint16_t OPT_LL_ConnSubrate_GetInstantOffset(llConnState_t* connPtr, uint16_t baseOffset)
{
    return LL_ConnSubrate_GetInstantOffset(connPtr, baseOffset);
}

void OPT_LL_ConnSubrate_ResetOnIntervalChange(llConnState_t* connPtr)
{
    LL_ConnSubrate_ResetOnIntervalChange(connPtr);
}

uint8_t OPT_LE_SetDefaultSubrate(uint16_t subrateMin, uint16_t subrateMax, uint16_t maxLatency, uint16_t continuationNum, uint16_t supervisionTimeout)
{
    return LE_SetDefaultSubrate(subrateMin, subrateMax, maxLatency, continuationNum, supervisionTimeout);
}

uint8_t OPT_LE_SubrateRequest(uint16_t connHandle, uint16_t subrateMin, uint16_t subrateMax, uint16_t maxLatency, uint16_t continuationNum, uint16_t supervisionTimeout)
{
    return LE_SubrateRequest(connHandle, subrateMin, subrateMax, maxLatency, continuationNum, supervisionTimeout);
}

void OPT_HCI_SubrateChangeCback(uint8_t status, uint16_t connHandle, uint16_t subrateFactor, uint16_t peripheralLatency, uint16_t continuationNumber, uint16_t supervisionTimeout)
{
    HCI_SubrateChangeCback(status, connHandle, subrateFactor, peripheralLatency, continuationNumber, supervisionTimeout);
}

uint8_t OPT_LL_ConnSubrate_IsProcActive(llConnState_t* connPtr)
{
    return LL_ConnSubrate_IsProcActive(connPtr);
}

#endif /* defined(USE_SUBRATE_CONN) */
