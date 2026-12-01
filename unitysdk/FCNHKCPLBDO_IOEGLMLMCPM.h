#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FCNHKCPLBDO_IOEGLMLMCPM__CTOR_OFFSET UNITYSDK_OFFSET(0x778A20)

inline static constexpr unsigned int FCNHKCPLBDO_IOEGLMLMCPM_TypeDefinitionIndex = 56842;

struct alignas(8) FCNHKCPLBDO_IOEGLMLMCPM
{
	::System::String* IPIKDEAOODF; // 0x10
	::System::String* CCPDIICJMGP; // 0x18
	::System::Int32 KMALMEGGMFF; // 0x20

	::System::Void _ctor(::System::String* PFLCMCMDIKA, ::System::String* EILEAKJCHOA, ::System::Int32 FDOCOEFLNEN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + FCNHKCPLBDO_IOEGLMLMCPM__CTOR_OFFSET))(this, PFLCMCMDIKA, EILEAKJCHOA, FDOCOEFLNEN);
	}
};
