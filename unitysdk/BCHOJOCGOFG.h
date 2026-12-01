#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define BCHOJOCGOFG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x847710)
#define BCHOJOCGOFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8476F0)

inline static constexpr unsigned int BCHOJOCGOFG_TypeDefinitionIndex = 92816;

struct alignas(8) BCHOJOCGOFG
{
	::System::String* GEHPLAGAKMD; // 0x10
	::System::Boolean BKIBHJHMBEJ; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 NGDGDKNAKJH; // 0x1C
	::System::Int32 GFNEKIMJPBP; // 0x20

	::System::Void _ctor(::System::String* JHMIGOHIEBO, ::System::Int32 PCHAJFOIPAG, ::System::Int32 MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BCHOJOCGOFG__CTOR_OFFSET))(this, JHMIGOHIEBO, PCHAJFOIPAG, MBEGGHCLOND);
	}

	::System::Void _ctor_1(::System::String* JHMIGOHIEBO, ::System::Int32 MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + BCHOJOCGOFG__CTOR_1_OFFSET))(this, JHMIGOHIEBO, MBEGGHCLOND);
	}
};
