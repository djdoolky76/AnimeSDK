#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define JHDLKOBMODC__CTOR_OFFSET UNITYSDK_OFFSET(0x7C5000)

inline static constexpr unsigned int JHDLKOBMODC_TypeDefinitionIndex = 42019;

struct alignas(4) JHDLKOBMODC
{
	::System::Int32 BAGOFKPMLAN; // 0x10

	::System::Void _ctor(::System::Int32 OMNGCBKIHNC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHDLKOBMODC__CTOR_OFFSET))(this, OMNGCBKIHNC);
	}
};
