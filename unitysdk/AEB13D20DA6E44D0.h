#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define AEB13D20DA6E44D0_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x1459CD60)
#define AEB13D20DA6E44D0__CTOR_OFFSET UNITYSDK_OFFSET(0x1459CE20)

inline static constexpr unsigned int AEB13D20DA6E44D0_TypeDefinitionIndex = 54996;

struct alignas(4) AEB13D20DA6E44D0
{
	::System::Int32 EE14269C48BAEEE1; // 0x10
	::System::Int32 E16D6C24F67A1444; // 0x14
	::System::Int32 A6360B4F1A8CB325; // 0x18

	::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::Int32 AE1FEAE5DB71E3E3, ::System::Int32 AA971E704D846A84)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AEB13D20DA6E44D0__CTOR_OFFSET))(this, A49D34EC4D431153, AE1FEAE5DB71E3E3, AA971E704D846A84);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEB13D20DA6E44D0_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
