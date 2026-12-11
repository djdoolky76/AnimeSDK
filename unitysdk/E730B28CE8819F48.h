#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"

#define E730B28CE8819F48_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0x8A06B60)
#define E730B28CE8819F48__CTOR_OFFSET UNITYSDK_OFFSET(0x8A06B50)

inline static constexpr unsigned int E730B28CE8819F48_TypeDefinitionIndex = 20158;

class E730B28CE8819F48 : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E730B28CE8819F48__CTOR_OFFSET))(this);
	}

	::System::Void EBAB35BC9CED65C3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E730B28CE8819F48_EBAB35BC9CED65C3_OFFSET))(this);
	}
};
