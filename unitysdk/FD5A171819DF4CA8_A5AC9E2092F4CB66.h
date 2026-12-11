#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FD5A171819DF4CA8_A5AC9E2092F4CB66_A07AC4A3F71692B4_OFFSET UNITYSDK_OFFSET(0xC4F9290)
#define FD5A171819DF4CA8_A5AC9E2092F4CB66__CTOR_OFFSET UNITYSDK_OFFSET(0xC4F5C00)

inline static constexpr unsigned int FD5A171819DF4CA8_A5AC9E2092F4CB66_TypeDefinitionIndex = 1334;

class FD5A171819DF4CA8_A5AC9E2092F4CB66 : public ::System::Object
{
public:
	::System::UInt32 E7A5091D47F176AE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD5A171819DF4CA8_A5AC9E2092F4CB66__CTOR_OFFSET))(this);
	}

	::System::String* A07AC4A3F71692B4()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FD5A171819DF4CA8_A5AC9E2092F4CB66_A07AC4A3F71692B4_OFFSET))(this);
	}
};
