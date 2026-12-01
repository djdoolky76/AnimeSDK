#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJFLCPAAOOH.h"
#include "unitysdk/System/ValueType.h"

#define FJCNGKKGGBD__CTOR_OFFSET UNITYSDK_OFFSET(0x3BFC00)

inline static constexpr unsigned int FJCNGKKGGBD_TypeDefinitionIndex = 60093;

struct alignas(4) FJCNGKKGGBD
{
	::System::Int32 IBCFHHIGMCB; // 0x10
	::BJFLCPAAOOH KIFAPDNDPNM; // 0x14
	::System::Single LHPBAGCFALE; // 0x18

	::System::Void _ctor(::System::Int32 IBCFHHIGMCB, ::BJFLCPAAOOH KIFAPDNDPNM, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::BJFLCPAAOOH, ::System::Single))((::PBYTE)hIl2Cpp + FJCNGKKGGBD__CTOR_OFFSET))(this, IBCFHHIGMCB, KIFAPDNDPNM, LHPBAGCFALE);
	}
};
