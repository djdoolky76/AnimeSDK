#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGLPFNEDMNH.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define OPEECOCGPIE__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

inline static constexpr unsigned int OPEECOCGPIE_TypeDefinitionIndex = 42580;

struct alignas(8) OPEECOCGPIE
{
	::KGLPFNEDMNH KDEGOGONFBA; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* KDGPCCAAGEH; // 0x18

	::System::Void _ctor(::KGLPFNEDMNH NKKGHCEAMNB, ::System::String* AGKLFNLOCHN)
	{
		return ((::System::Void(*)(::PVOID, ::KGLPFNEDMNH, ::System::String*))((::PBYTE)hIl2Cpp + OPEECOCGPIE__CTOR_OFFSET))(this, NKKGHCEAMNB, AGKLFNLOCHN);
	}
};
