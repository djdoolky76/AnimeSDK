#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define F2FEDBB076A22995__CTOR_OFFSET UNITYSDK_OFFSET(0xBCCCB20)

inline static constexpr unsigned int F2FEDBB076A22995_TypeDefinitionIndex = 10486;

struct alignas(4) F2FEDBB076A22995
{
	::System::UInt32 E5AD0118DE8BB325; // 0x10
	::System::UInt32 AECE47AB830F8D1D; // 0x14
	::System::UInt32 FE957D13AE694240; // 0x18
	::System::Boolean BD417E6DCB0BC950; // 0x1C
	::System::Boolean B85976A4E905B5A5; // 0x1D
	::System::Byte _padding0[0x2];
	::System::UInt32 E721BEFA7C1A0390; // 0x20

	::System::Void _ctor(::System::UInt32 AADD0D3A1538740E, ::System::UInt32 F4E6377A6A39A5DD, ::System::UInt32 FA196CB440CD25D9, ::System::Boolean B538BA13769F164B, ::System::Boolean AA1D8D5D14AE2F7D, ::System::UInt32 EF05E534180C85D7)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + F2FEDBB076A22995__CTOR_OFFSET))(this, AADD0D3A1538740E, F4E6377A6A39A5DD, FA196CB440CD25D9, B538BA13769F164B, AA1D8D5D14AE2F7D, EF05E534180C85D7);
	}
};
