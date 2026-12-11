#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define E8B3AA13B5E81667__CTOR_OFFSET UNITYSDK_OFFSET(0xD0DBED0)

inline static constexpr unsigned int E8B3AA13B5E81667_TypeDefinitionIndex = 17251;

class E8B3AA13B5E81667 : public ::System::Attribute
{
public:
	::System::Type* B622DBBE53D4CFAB; // 0x10

	::System::Void _ctor(::System::Type* F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + E8B3AA13B5E81667__CTOR_OFFSET))(this, F001312809ED3B48);
	}
};
