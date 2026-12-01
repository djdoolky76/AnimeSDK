#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define KGOFMNKNAMI__CTOR_OFFSET UNITYSDK_OFFSET(0x76EE00)

inline static constexpr unsigned int KGOFMNKNAMI_TypeDefinitionIndex = 84992;

struct alignas(4) KGOFMNKNAMI
{
	::System::Single FBPNKFPMMIG; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 PFMKPCHNKAE; // 0x18

	::System::Void _ctor(::System::Single HILCHFMJCHO, ::System::UInt64 LFECHGIIION)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::UInt64))((::PBYTE)hIl2Cpp + KGOFMNKNAMI__CTOR_OFFSET))(this, HILCHFMJCHO, LFECHGIIION);
	}
};
