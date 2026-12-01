#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"

class BHJJFDGDALP;

#define DLOGNLNNJPL_CPDCMFHCLIH_OFFSET UNITYSDK_OFFSET(0x7ACF40)
#define DLOGNLNNJPL_EQUALS_OFFSET UNITYSDK_OFFSET(0x7ACEA0)
#define DLOGNLNNJPL_FDJPOHJCGPA_OFFSET UNITYSDK_OFFSET(0x7ACEE0)
#define DLOGNLNNJPL_MCMPOLLCNBH_OFFSET UNITYSDK_OFFSET(0x7ACED0)

inline static constexpr unsigned int DLOGNLNNJPL_TypeDefinitionIndex = 71751;

struct alignas(8) DLOGNLNNJPL
{
	::System::Boolean JCBNABKNHHA; // 0x10
	::System::Boolean LPJFLMIGIEP; // 0x11
	::System::Boolean JCBIFCMJKKL; // 0x12
	::System::Boolean GPHAMODHLPM; // 0x13
	::System::Boolean LOJELAPOOPA; // 0x14
	::System::Boolean CCBBGIAMLCN; // 0x15
	::System::Boolean MPFPAOCNMEK; // 0x16
	::System::Boolean LHLJHPDCPII; // 0x17
	::System::Boolean DCKBKAMPOLM; // 0x18
	::System::Boolean EDEDLGKFBNH; // 0x19
	::System::Boolean JFBBHFNOEOG; // 0x1A
	::System::Byte _padding0[0x1];
	::System::Nullable_1<::System::Int32> OPAEGFDPONE; // 0x1C
	::System::Nullable_1<::System::Int32> NMPCBJCHAED; // 0x24

	/*
	::System::Boolean Equals(::DLOGNLNNJPL AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::DLOGNLNNJPL))((::PBYTE)hIl2Cpp + DLOGNLNNJPL_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Void MCMPOLLCNBH(::BHJJFDGDALP* PIKAHOCNEKC)
	{
		return ((::System::Void(*)(::PVOID, ::BHJJFDGDALP*))((::PBYTE)hIl2Cpp + DLOGNLNNJPL_MCMPOLLCNBH_OFFSET))(this, PIKAHOCNEKC);
	}

	::System::Void FDJPOHJCGPA(::System::Int32 EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DLOGNLNNJPL_FDJPOHJCGPA_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void CPDCMFHCLIH(::System::Int32 EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DLOGNLNNJPL_CPDCMFHCLIH_OFFSET))(this, EDLHIBBHHIK);
	}
};
