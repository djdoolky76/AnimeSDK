#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define POMEKGOLOHM_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x85F880)
#define POMEKGOLOHM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x85F870)

inline static constexpr unsigned int POMEKGOLOHM_TypeDefinitionIndex = 87910;

struct alignas(4) POMEKGOLOHM
{
	::System::Boolean PAGAKPNABEP; // 0x10
	::System::Boolean FLCHFIFPJBH; // 0x11
	::System::Byte _padding0[0x2];
	::System::Int32 FJNAELPCJEH; // 0x14
	::System::Int32 CICOBCFOFJC; // 0x18
	::System::Single OKIOCPHFNPN; // 0x1C
	::System::Single MJHANGOOCLB; // 0x20

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + POMEKGOLOHM_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + POMEKGOLOHM_BAFJFFOCDAC_OFFSET))(this);
	}
};
