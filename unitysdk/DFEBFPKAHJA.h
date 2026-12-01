#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DFEBFPKAHJA__CTOR_OFFSET UNITYSDK_OFFSET(0x7E9A70)

inline static constexpr unsigned int DFEBFPKAHJA_TypeDefinitionIndex = 90783;

struct alignas(4) DFEBFPKAHJA
{
	::System::Int32 BAGOFKPMLAN; // 0x10

	::System::Void _ctor(::System::Int32 OMNGCBKIHNC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFEBFPKAHJA__CTOR_OFFSET))(this, OMNGCBKIHNC);
	}
};
