#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LHACCJFAOIC.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define GMFIJCALLDB_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x9A2F20)
#define GMFIJCALLDB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9A2F10)

inline static constexpr unsigned int GMFIJCALLDB_TypeDefinitionIndex = 98586;

struct alignas(4) GMFIJCALLDB
{
	::System::Int32 ENHAGBINNFN; // 0x10
	::System::UInt32 APPDAKIFMCG; // 0x14
	::System::Boolean LKDDJGMGPEI; // 0x18
	::System::Byte _padding0[0x3];
	::LHACCJFAOIC HPPNNLOKKCE; // 0x1C
	::System::Boolean LKGCMCLGLNL; // 0x20
	::System::Byte _padding1[0x3];
	::NNOEKNOENGH BPHBKIPOJCD; // 0x24
	::System::Int32 BEMOKJHLGEP; // 0x2C

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMFIJCALLDB_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMFIJCALLDB_BAFJFFOCDAC_OFFSET))(this);
	}
};
