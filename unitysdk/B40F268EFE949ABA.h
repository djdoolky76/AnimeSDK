#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define B40F268EFE949ABA__CTOR_OFFSET UNITYSDK_OFFSET(0xC43CE30)

inline static constexpr unsigned int B40F268EFE949ABA_TypeDefinitionIndex = 12933;

struct alignas(8) B40F268EFE949ABA
{
	::System::String* E72BDBB74FF9E4A2; // 0x10
	::System::Int32 F91819856C862CCF; // 0x18

	::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B40F268EFE949ABA__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
	}
};
