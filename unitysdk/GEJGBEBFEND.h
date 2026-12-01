#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNFHKJNKEMG.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define GEJGBEBFEND_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x95AA40)
#define GEJGBEBFEND_TOSTRING_OFFSET UNITYSDK_OFFSET(0x95AA30)

inline static constexpr unsigned int GEJGBEBFEND_TypeDefinitionIndex = 98085;

struct alignas(4) GEJGBEBFEND
{
	::System::UInt32 DKPNLCNOMPH; // 0x10
	::BNFHKJNKEMG HGEINIGJLHA; // 0x14
	::System::Single GMMMOJMLICC; // 0x18
	::System::Single KHCCJCGMHGN; // 0x1C
	::System::Int32 MEFNDMGAKII; // 0x20
	::System::Int32 FHMMAFOFOOI; // 0x24

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJGBEBFEND_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJGBEBFEND_BAFJFFOCDAC_OFFSET))(this);
	}
};
