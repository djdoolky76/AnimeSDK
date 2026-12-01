#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define GIPJEECPDDI__CTOR_OFFSET UNITYSDK_OFFSET(0x77BE80)

inline static constexpr unsigned int GIPJEECPDDI_TypeDefinitionIndex = 66109;

struct alignas(4) GIPJEECPDDI
{
	::System::UInt64 PFMKPCHNKAE; // 0x10
	::System::Single IHAACAGPFPB; // 0x18

	::System::Void _ctor(::System::UInt64 LFECHGIIION, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + GIPJEECPDDI__CTOR_OFFSET))(this, LFECHGIIION, JIFKLPMPILA);
	}
};
