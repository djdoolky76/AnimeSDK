#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define HCFJBIOAINF__CTOR_OFFSET UNITYSDK_OFFSET(0x3D6DA0)

inline static constexpr unsigned int HCFJBIOAINF_TypeDefinitionIndex = 46348;

struct alignas(4) HCFJBIOAINF
{
	::System::Boolean EMKDKCGIFKF; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 ODGJEKNLLJE; // 0x14

	::System::Void _ctor(::System::Int32 ENAMPHDPHPE, ::System::Boolean COHLPCOFOGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + HCFJBIOAINF__CTOR_OFFSET))(this, ENAMPHDPHPE, COHLPCOFOGE);
	}
};
