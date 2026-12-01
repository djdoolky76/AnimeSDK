#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CCBKGCCAMHD__CTOR_OFFSET UNITYSDK_OFFSET(0x3CB2A0)

inline static constexpr unsigned int CCBKGCCAMHD_TypeDefinitionIndex = 93898;

struct alignas(4) CCBKGCCAMHD
{
	::System::Int32 GIEKKIFGNOC; // 0x10
	::System::Boolean JKFLLLEFDGE; // 0x14

	::System::Void _ctor(::System::Int32 PMLIPDHEHKI, ::System::Boolean PDNBGHNIEHK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CCBKGCCAMHD__CTOR_OFFSET))(this, PMLIPDHEHKI, PDNBGHNIEHK);
	}
};
