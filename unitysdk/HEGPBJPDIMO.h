#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define HEGPBJPDIMO__CTOR_OFFSET UNITYSDK_OFFSET(0x7EB800)

inline static constexpr unsigned int HEGPBJPDIMO_TypeDefinitionIndex = 78466;

struct alignas(8) HEGPBJPDIMO
{
	::System::String* BCMIPLPDIAO; // 0x10
	::System::Int32 EIHLHAHOKEK; // 0x18
	::System::Boolean LMIJMODGMAJ; // 0x1C

	::System::Void _ctor(::System::String* JNNCKHBJCFB, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + HEGPBJPDIMO__CTOR_OFFSET))(this, JNNCKHBJCFB, IBCFHHIGMCB);
	}
};
